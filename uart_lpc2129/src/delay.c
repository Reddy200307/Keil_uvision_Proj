#include "header.h"
void delay_ms(uint16_t sec){
	T0PR=15000-1;
	T0TC=T0PC=0;
	T0TCR=1;
	while(T0TC<sec);
	T0TCR=0;	
}	