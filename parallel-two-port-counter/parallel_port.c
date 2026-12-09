// Program3: 1 to 99 Using 7Segment display (Common Cathode type)
// Here method2: Parallel port output method

#include<pic.h>

#define _XTAL_FREQ 20000000

// common cathode segment table
unsigned char num[10] = {0x3F, 0X06, 0X5B, 0X4F, 0X66, 0X6D,0X7D,0X07,0X7F,0X6F};

void main()
{
  TRISC = 0X00; // Here Setting all the pins(RC0-RC7) from portC as output port
  TRISD = 0X00; // Here Setting all the pins(RD0-RD7) from portD as output port
  
  int i,j;
  while(1)
  {
     for(i=0; i<10; i++)
     {  PORTC = num[i]; // Send data to 7 Segments tens digit
      for(j=0; j<10; j++)
       {  
       PORTD = num[j]; // Send data to 7 Segments ones digit

       __delay_ms(1000); // delay or hold  for 1 sec for showing current number to visible 
       }
     }  
  }
} 

// Here usage of too many pins not efficient and not scalable by this method   