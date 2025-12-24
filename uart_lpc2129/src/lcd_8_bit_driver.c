#include "header.h"


void lcd_data(uint8_t data){
	IOCLR0=0XFF;
	IOSET0=data;
	IOSET0=1<<8;//RS IS SET TO DATA MODE
	IOCLR0=1<<9;//RW IS SET TO WRITE MODE
	IOSET0=1<<10;//ENABLE HIGH
	delay_ms(10);
	IOCLR0=1<<10;//ENABLE TURNED LOW FOR NEXT POS
}

void lcd_cmd(uint8_t CMD){
	IOCLR0=0XFF;
	IOSET0=CMD;
	IOCLR0=1<<8;//RS IS SET TO CMD MODE
	IOCLR0=1<<9;//RW IS SET TO WRITE MODE
	IOSET0=1<<10;//ENABLE HIGH
	delay_ms(10);
	IOCLR0=1<<10;//ENABLE TURNED LOW FOR NEXT POS
}


void lcd_init(){
	IODIR0=0X7FF;
	lcd_cmd(0x38);//double line in 8bit mode
	lcd_cmd(0x0e);//enable cursor
	lcd_cmd(0x01);//clear the screen and goto home pos

}