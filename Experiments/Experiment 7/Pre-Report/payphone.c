#include <stdint.h>

#define PERIOD_MS 2000
#define GRACE_MS 3000
#define COIN 1
#define CONNECT 2
#define END 4
#define DEMO 8

enum state { IDLE, TALK, WARNING, LOCKOUT };

struct payphone {
    enum state state;
    uint8_t credit;
    uint16_t remaining;
};

static void step(struct payphone *phone, uint8_t keys)
{
    if ((keys & COIN) && phone->credit < 99)
        ++phone->credit;

    switch (phone->state) {
    case IDLE:
        if ((keys & CONNECT) && !(keys & END) && phone->credit) {
            --phone->credit;
            phone->state = phone->credit ? TALK : WARNING;
            phone->remaining = phone->credit ? PERIOD_MS : GRACE_MS;
        }
        break;
    case TALK:
        if (keys & END) {
            phone->state = IDLE;
        } else if (--phone->remaining == 0) {
            --phone->credit;
            phone->state = phone->credit ? TALK : WARNING;
            phone->remaining = phone->credit ? PERIOD_MS : GRACE_MS;
        }
        break;
    case WARNING:
        if (keys & END) {
            phone->state = IDLE;
        } else if (keys & COIN) {
            phone->state = TALK;
            phone->remaining = PERIOD_MS;
        } else if (--phone->remaining == 0) {
            phone->state = LOCKOUT;
        }
        break;
    case LOCKOUT:
        if (keys & COIN)
            phone->state = IDLE;
        break;
    }
}

#ifdef __AVR__
#include <avr/io.h>
#include <avr/interrupt.h>

static struct payphone phone;
static uint8_t digit;
static uint16_t demo_ms;

static uint8_t demo_keys(void)
{
    switch (++demo_ms) {
    case 1000: case 1500: case 2000: case 7500:
        return COIN;
    case 3000:
        return CONNECT;
    case 15000:
        demo_ms = 0;
        phone = (struct payphone){0};
        break;
    }
    return 0;
}

ISR(TIMER1_COMPA_vect)
{
    static uint8_t sample, stable, count;
    uint8_t keys = PIND & 0x0f;
    uint8_t pressed = 0;
    if (keys != sample) {
        sample = keys;
        count = 0;
    } else if (count < 15 && ++count == 15) {
        pressed = sample & ~stable;
        stable = sample;
    }
    if (pressed & DEMO) {
        demo_ms = 0;
        phone = (struct payphone){0};
    }
    step(&phone, stable & DEMO ? demo_keys() : pressed);

    uint8_t outputs = 0;
    if (phone.state == TALK || phone.state == WARNING)
        outputs |= _BV(PD4);
    if (phone.state == WARNING || phone.state == LOCKOUT)
        outputs |= _BV(PD5);
    PORTD = outputs;

    PORTC = 0;
    if (digit == 0)
        PORTC = _BV(PC5) | (phone.credit / 10);
    else
        PORTC = _BV(PC4) | (phone.credit % 10);
    digit ^= 1;
}

int main(void)
{
    MCUCSR |= _BV(JTD);
    MCUCSR |= _BV(JTD);
    DDRC = 0x3f;
    DDRD = _BV(PD4) | _BV(PD5);
    OCR1A = 124;
    TCCR1B = _BV(WGM12) | _BV(CS11) | _BV(CS10);
    TIMSK |= _BV(OCIE1A);
    sei();
    for (;;)
        ;
}
#endif
