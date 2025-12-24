#ifndef HEADER_UART
#define HEADER_UART
#include<lpc21xx.h>
#include<stdint.h>
extern void uart0_init(uint32_t );
extern void uart0_tx(uint8_t );
extern uint8_t uart0_rx(void);
extern void uart0_tx_string(char *);
extern void uart0_binary(int );
extern void uart0_integer(int );
extern void uart0_rx_string(char *, int );



#endif
