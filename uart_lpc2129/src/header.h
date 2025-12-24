#ifndef HEADER_H
#define HEADER_H
#include<lpc21xx.h>
#include<stdint.h>
#include<stdio.h>

extern void uart0_init(uint16_t );
extern void uart0_tx(uint8_t );
extern uint8_t uart0_rx(void);
extern void uart0_string_tx(char *);
extern long int uart0_num_rx( void);
extern void delay_ms(uint16_t sec);
extern void lcd_cmd(uint8_t cmd);
extern void lcd_data(uint8_t data);
extern void lcd_init(void);
extern void lcd_string_tx(char * ptr);

#endif
