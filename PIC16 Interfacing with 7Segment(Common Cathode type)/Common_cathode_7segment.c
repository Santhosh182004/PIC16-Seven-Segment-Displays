// Program1: PIC16 Interfacing with 7 Segment(Commin Cathode Type)

#include<pic.h>

#define _XTAL_FREQ 20000000

unsigned char num[10] = {0x3F, 0X06, 0X5B, 0X4F, 0X66, 0X6D,0X7D,0X07,0X7F,0X6F};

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