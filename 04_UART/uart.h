#ifndef UART_H
#define UART_H

#include <avr/io.h>

void uart_init(void);
void uart_send_byte(uint8_t data);
void uart_send_string(char *str);
uint8_t uart_receive_byte(void);
uint8_t uart_data_available(void);
void uart_send_number(uint16_t num);
void uart_send_hex(uint8_t num);

#endif