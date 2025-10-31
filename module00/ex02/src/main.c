#include <util/delay.h>
#include <avr/io.h>

int	main(void) {
	DDRB |= (1 << PB0);
	DDRD &= ~(1 << PD2);

	uint8_t last_state = 1;

	while (1) {
		uint8_t current_state = PIND & (1 << PD2);
		if (!current_state && last_state)
			PORTB ^= (1 << PB0);
		last_state = current_state;
	}
//piscine
	return (0);
}
