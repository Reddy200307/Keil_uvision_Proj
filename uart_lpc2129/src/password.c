#include "header.h"
uint32_t strlength(char*str){
	uint32_t count=0;
	while(*str!='\0')
	{
	count++;
	str++;
	}
	return count;
}
uint8_t strcomp(char* origpass,char *entpasswd){
	uint8_t num=0,len=strlength(origpass);
	if(strlength(origpass)!= strlength(entpasswd))
	{
		uart0_string_tx("\r\nThe password entered length is not equal to orig password\r\n ");
		return 0;
	}
	else{
		while(num<len){
			if((origpass[num])==(entpasswd[num]))
			{
				num++;
			}
			else
			return 0;
		}
	}
	return 1;
}
int main(){
	char passwd[20]="Hello",ch;
	char recpasswd[20];
	uint8_t num;
	uart0_init(9600);
	while(1){
		num=0;
		uart0_string_tx("\r\n Enter the Password:- \t");
		while(1){
			ch=uart0_rx();
			uart0_tx('*');
		if(ch==32 || ch==13){
			recpasswd[num]='\0';
			break;
		}
		else
		{
			recpasswd[num]=ch;
			num++;
		}
		}
		if(strcomp(passwd,recpasswd)){
		uart0_string_tx("\r\n The password is correct \r\n");
		}
		else
			uart0_string_tx("\r\n The Password is incorrect \r\n");
		}
}
