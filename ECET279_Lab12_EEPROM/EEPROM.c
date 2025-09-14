/*
 * EEPROM.c
 *
 * Created: 4/3/2024 11:14:30 AM
 *  Author: wclippar
 */ 

#include "EEPROM.h"

void EEPROM_write_one_char(uint16_t uiAddress, uint8_t ucData)
{
	while(EECR & (1 << EEPE))
	{
	}
	EEAR = uiAddress;
	EEDR = ucData;
	EECR = (1 << EEMPE);
	EECR |= (1 << EEPE);
}

void EEPROM_write_string(uint16_t uiAddress, uint16_t *ucData)
{
	while(*ucData != '\0')
	{
		EEPROM_write_one_char(uiAddress, *ucData);
		uiAddress++;
		ucData++;
	}
}

void EEPROM_read_string(uint16_t uiAddress, char *EEPROM_buf_ptr)
{
	while(*EEPROM_buf_ptr != 0xFF)
	{
		*EEPROM_buf_ptr = EEPROM_read(uiAddress);
		EEPROM_buf_ptr++;
	}
}

uint8_t EEPROM_read(uint16_t uiAddress)
{
	while(EECR & (1 << EEPE))
	{	
	}
	EEAR = uiAddress;
	EECR |= (1 << EERE);
	return EEDR;
}