#include "./header.h"
//main.c
int main(){
	char arr[20];
	long int num1,num2,result=0;
	char ch;
	uart0_init(9600);
	uart0_string_tx("\r\t Basic Switch Calulator \n\r");
	while(1){
		uart0_string_tx("\r\nEnter the num1 operator num2 \n\r");
		lcd_string_tx("Enter num1 op num2");
		num1=uart0_num_rx();
		ch=uart0_rx();
		uart0_tx(ch);
		uart0_tx(' ');
		num2=uart0_num_rx();
		switch(ch){
			case '+': result = num1+num2;
				break;
			case '-': result = num1-num2;
				break;
			case '/':if(num2==0){
				uart0_string_tx("\r\nNum2 is zero enter correct num\r\n");
				lcd_string_tx("Num2 is zero");
				break;
			}
			else
			result = num1/num2;
				break;
			case '*': result = num1*num2;
				break;
			default :uart0_string_tx("\r\n Enter the correct option \n\r");lcd_string_tx("Enter correct option");
		}
		sprintf(arr,"\r\nThe answer is :- %ld \n\r",result );
		uart0_string_tx(arr);
		sprintf(arr,"answer is :- %ld",result );
		lcd_string_tx(arr);
		}
}
