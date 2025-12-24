#include "header.h"

void uart0_init(uint16_t baud){
int pclk=0,result=0;
int a[]={15,60,30,15,0};
pclk=a[VPBDIV]*1000000;
result=pclk/(16*baud);
PINSEL0 |=5;
U0LCR=0X83;
U0DLL=result&0XFF;
U0DLM=(result>>8)&0XFF;
U0LCR=0X03;
}
//Transmission
#define THRE ((U0LSR>>5)&1)
void uart0_tx(uint8_t data){
	U0THR =data;
	while(THRE==0);
}
#define RBRE (U0LSR&1)
uint8_t uart0_rx(void){
	while(RBRE==0);
	return U0RBR;
}
void uart0_string_tx(char * ptr){
while(*ptr!=0){
uart0_tx(*ptr);
ptr++;
}
}

long int uart0_num_rx(void){
	int num;
	long int res=0;
while(1){
	num=uart0_rx();
	uart0_tx(num);
	if(num==32 || num == 13){
	break;
	}
	else
		{
		if(num>='0'&& num<='9'){
			num-=48;
		res=res*10+num;
		}
		else{
			res=0;
			uart0_string_tx("\r\n you have entered a wrong char re enter it \r\n");
		continue;}
		}
}
return res;
}

