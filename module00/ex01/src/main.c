#include <util/delay.h>
#include <avr/io.h>

int	main(void) {
	DDRB |= (1 << PB0);
	PORTB |= (1 << PB0);
	_delay_ms(5000);
	PORTB &= ~(1 << PB0);

	return (0);
}
