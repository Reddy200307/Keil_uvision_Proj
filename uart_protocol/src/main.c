#include<lpc21xx.h>
#include "header.h"
int main(){
	uart0_init(9600);
	uart0_tx_string("\r Hello This is UART \n");
	while(1);   // stay here forever
	
}
