
#include <avr/io.h>
#include <util/delay.h>
#include "debug.h"


int main(void)
{
	init_debug_uart0();
	
	const uint8_t segments[10] = {0xFC, 0x60, 0xDA, 0xF2, 0x66, 0xB6, 0xBE, 0xE4, 0xFE, 0xE6};
	uint8_t count = 0; //initialise count to 0
	
    DDRA = 0xFF; //Sets port A as output

    while(1){ //infinite loop
	
		uint8_t display_num = count % 10;
		printf("%d",display_num);
		
		if (display_num == 9){
			int num;
			fprintf(stderr,"Count overflow\n\r");
			fscanf(stdin,"%d",num);
		}
	
        // PORTA = segments[count % 10 ];  //configure pin at port A
        count++; // increment count
        // _delay_ms(900);  //add delay
		
    }
}

