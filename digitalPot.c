/*  Author: Steve Gunn
 * Licence: This work is licensed under the Creative Commons Attribution License.
 *          View this license at http://creativecommons.org/about/licenses/
 */

#include "spi.h"

void init_pot(void)
{
    /* TODO: Code to initiliase interface */
	init_spi_master();  //initialise as master
}

void decXpot(void)
{
    /* TODO: Code to decrement first pot by 1 */
	uint8_t xpot_value = spi_rx();
	xpot_value -= 1
    spi_tx(xpot_value);
	
}

void incXpot(void)
{
    /* TODO: Code to increment first pot by 1 */
	uint8_t xpot_value = spi_rx();
	xpot_value += 1
    spi_tx(xpot_value);
	
}

void decYpot(void)
{
    /* TODO: Code to decrement second pot by 1 */
	uint8_t ypot_value = spi_rx();
	ypot_value -= 1
    spi_tx(ypot_value);
	
}

void incYpot(void)
{
    /* TODO: Code to increment second pot by 1 */
	uint8_t ypot_value = spi_rx();
	ypot_value += 1
    spi_tx(ypot_value);
}

void setXpot(uint8_t x)
{
    /* TODO: Code to set first pot to a value between 0 and 255 */
    spi_tx(x); //transmit x to slave
    
}

void setYpot(uint8_t y)
{
    /* TODO: Code to set second pot to a value between 0 and 255 */
    spi_tx(y); // transmit y to slave
	
}

