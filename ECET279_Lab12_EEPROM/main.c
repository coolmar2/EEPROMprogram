/*
 * ECET279_Lab12_EEPROM.c
 *
 * Created: 4/3/2024 11:13:38 AM
 * Author : wclippar
 */ 

#include <avr/io.h>
#include <stdio.h>
#include "EEPROM.h"

int main(void)
{
	//procedure 1
    uint16_t message[25] = {5, 6, 7, 10};			// message to be stored
	uint16_t EEPROM_message[25];					// store what is in EEPROM
	
	//EEPROM_write_one_char(0x0000, 'A');			//
	EEPROM_write_string(0x0000, message);		// send the string
	EEPROM_read_string(0x0000, EEPROM_message);	//
	
    while (1) 
    {
		
    }
}

