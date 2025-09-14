/*
 * EEPROM.h
 *
 * Created: 4/3/2024 11:14:43 AM
 *  Author: wclippar
 */ 


#ifndef EEPROM_H_
#define EEPROM_H_
 
#include <avr/io.h>
#include <stdio.h>

void EEPROM_write_one_char(uint16_t uiAddress, uint8_t ucData);
void EEPROM_write_string(uint16_t uiAddress, uint16_t *ucData);
void EEPROM_read_string(uint16_t uiAddress, char *EEPROM_buf_ptr);
uint8_t EEPROM_read(uint16_t uiAddress);


#endif /* EEPROM_H_ */
