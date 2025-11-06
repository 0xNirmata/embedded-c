#include <avr/io.h>

/* ANCHOR Clignotant
 *	only one bitwise operation means you need to reverse the octet

 *	volatile for the long is usefull to cancel optimisation of the compilateur
 *	that it normally do

 *	The XOR operation ( ^= ) is usefull to change the state of a bit with one operation
*/

int main( void ) {
	DDRB |= (1 << PB1);

	while ( 1 ) {
		PORTB ^= (1 << PB1);

		for( volatile long i = 0; i < 160000; i++ ) { }
	}

	return (0);
}
