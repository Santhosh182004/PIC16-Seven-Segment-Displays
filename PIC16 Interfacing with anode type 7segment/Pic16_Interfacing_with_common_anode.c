// Program1: PIC16 Interfacing with 7 Segment(Common Anode Type)

#include<pic.h>

#define _XTAL_FREQ 20000000

// Common anode segment table(0-9)
unsigned char num[10] = {0xC0, 0XF9, 0XA4, 0XB0, 0X99, 0X92,0X82,0XF8,0X80,0X90};

void main()
{
  TRISC = 0X00; // Here Setting all the pins(RC0-RC7) from portC as output port
  int i;
  while(1)
  {
     for(i=0; i<10; i++)
     {  
       PORTC = num[i]; // Send data to 7 Segment
       __delay_ms(1000); // delay or hold  for 1 sec for showing current number to visible 
     }
  }  
}    