#include <avr/io.h>
#include <util/delay.h>
#include "spi.h"
#include "digitalPot.h"

int main(void)
{
  
    init_pot(); //initialise as master
	_delay_ms(100);
	int i = 0;
	setXpot(0);
	setYpot(0);

    while(1)
    {
	   //setXpot(0x00);  //set xpot to zero
       //setYpot(0x00);  //set ypot to zero
	   
       for(int i=0; i <= 255; i++)
       {
           incXpot(); //increment xpot
           incYpot(); //increment ypot
       }
    }
}