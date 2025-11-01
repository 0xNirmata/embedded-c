#include <util/delay.h>
#include <avr/io.h>

// TODO afficher la valeur en form binaire ( CAD: si la valeur est 5 alors je dois afficher 0b0101 sur les LEDS )

int main( void ) {
	// Pour definir les broches comme etant en sortie
	DDRB |= (1 << PB0);
	DDRB |= (1 << PB1);
	DDRB |= (1 << PB2);
	DDRB |= (1 << PB4);
	
	// Value utiliser pour incrementer / decrementer
	uint8_t value = 0;

	// Lecture des boutons ( via PINx )
	while (1) {
		
	}
}
