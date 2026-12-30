// A crossing with lights for cars and for people. The button asks to cross, the
// buzzer beeps while people do, and in the dark the yellow light flashes alone.
//
//   2, 3, 4   red, yellow and green for cars
//   5, 6      red and green for people
//   7         buzzer
//   8         button to ground
//   9         light sensor to 5 V, with 10 kΩ to ground
//
// avr-gcc -mmcu=atmega328p -DF_CPU=16000000UL -Os -o crossing.elf crossing.c
// avr-objcopy -O ihex crossing.elf crossing.hex

#include <avr/io.h>
#include <stdbool.h>
#include <util/delay.h>

#define CAR_RED (1 << PD2)
#define CAR_YELLOW (1 << PD3)
#define CAR_GREEN (1 << PD4)
#define WALK_RED (1 << PD5)
#define WALK_GREEN (1 << PD6)
#define BUZZER (1 << PD7)

static bool asked;

static bool is_dark(void) { return !(PINB & 1 << PB1); }

// Shows these lights for a while, and remembers a press meanwhile. Stops early
// when it gets dark.
static void show(unsigned char lights, unsigned ms) {
    PORTD = lights;
    while (ms-- && !is_dark()) {
        if (!(PINB & 1 << PB0)) asked = true;
        _delay_ms(1);
    }
}

int main(void) {
    DDRD = CAR_RED | CAR_YELLOW | CAR_GREEN | WALK_RED | WALK_GREEN | BUZZER;
    PORTB = 1 << PB0; // pull-up for the button

    for (;;) {
        while (is_dark()) {
            PORTD = CAR_YELLOW;
            _delay_ms(500);
            PORTD = 0;
            _delay_ms(500);
        }

        // Cars go for 3 seconds at least, and for 9 when nobody asks to cross.
        asked = false;
        show(CAR_GREEN | WALK_RED, 3000);
        for (unsigned char n = 0; n < 60 && !asked; n++)
            show(CAR_GREEN | WALK_RED, 100);

        show(CAR_YELLOW | WALK_RED, 1500);
        show(CAR_RED | WALK_RED, 500);

        // People go, a slow beep with them; then a fast one: finish crossing.
        for (unsigned char n = 0; n < 6; n++) {
            show(CAR_RED | WALK_GREEN | BUZZER, 100);
            show(CAR_RED | WALK_GREEN, 500);
        }
        for (unsigned char n = 0; n < 8; n++) {
            show(CAR_RED | WALK_GREEN | BUZZER, 100);
            show(CAR_RED, 150);
        }
        show(CAR_RED | WALK_RED, 500);
    }
}
