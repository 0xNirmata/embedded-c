#include <avr/io.h>

/* ANCHOR Time1
 *	No PORTx register should be used so for that we need use Timer1 register
 *	do to the same as the first exercice

 * 
*/

int main( void ) {
	DDRB |= (1 << PB1); // Permet de mettre la led en sortie

	while ( 1 ) {

	}
}
