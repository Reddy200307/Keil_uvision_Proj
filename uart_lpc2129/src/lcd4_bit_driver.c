#include "header.h"

/* LCD 4-bit mode 
   D7 -> P0.23
   D6 -> P0.22
   D5 -> P0.21
   D4 -> P0.20
   RS -> P0.17
   RW -> P0.18
   EN -> P0.19
*/

void lcd_4bit_data(uint8_t data)
{
    IOCLR0 = 0x00F00000;        // clear P0.20–P0.23
    IOSET0 = data << 20;       // put nibble on data pins

    IOSET0 = 1 << 17;          // RS = 1 (data)
    IOCLR0 = 1 << 18;          // RW = 0 (write)

    IOSET0 = 1 << 19;          // EN = 1
    delay_ms(2);
    IOCLR0 = 1 << 19;          // EN = 0
}

void lcd_data(uint8_t data)
{
    uint8_t upper4bit = (data >> 4) & 0x0F;
    uint8_t lower4bit = data & 0x0F;

    lcd_4bit_data(upper4bit);  // ? upper nibble FIRST
    lcd_4bit_data(lower4bit);
}

void lcd4bit_cmd(uint8_t cmd)
{
    IOCLR0 = 0x00F00000;        // clear data pins
    IOSET0 = cmd << 20;

    IOCLR0 = 1 << 17;          // RS = 0 (command)
    IOCLR0 = 1 << 18;          // RW = 0 (write)

    IOSET0 = 1 << 19;          // EN = 1
    delay_ms(2);
    IOCLR0 = 1 << 19;          // EN = 0
}

void lcd_cmd(uint8_t cmd)
{
    uint8_t upper4bit = (cmd >> 4) & 0x0F;
    uint8_t lower4bit = cmd & 0x0F;

    lcd4bit_cmd(upper4bit);    // ? upper nibble FIRST
    lcd4bit_cmd(lower4bit);
}

void lcd_init(void)
{
    /* set only required pins as output */
    IODIR0 |= (0xF << 20) | (1 << 17) | (1 << 18) | (1 << 19);

    delay_ms(20);

    lcd_cmd(0x02);   // 4-bit mode
    lcd_cmd(0x28);   // 2-line, 4-bit mode
    lcd_cmd(0x0E);   // display ON, cursor ON
    lcd_cmd(0x01);   // clear display
}
void lcd_string_tx(char * ptr){
while(*ptr!=0){
lcd_data(*ptr);
ptr++;
}
}
