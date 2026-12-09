// PROGRAM 7: 1000 to 0 Using Multiplexing with Common Anode type

// so here D1=D2=D3=D4=0 means off and D1=D2=D3=D4=1 means on due to pnp transistor circuit + common anode--> active high input

#include<pic.h>

#define _XTAL_FREQ 20000000
// Macros mapping for thousands digit, hundreds digit, tens digit, ones digit
#define D1 RD0   // Thousands digit controlled by digital enable line1
#define D2 RD1   // Hundreds digit controlled by digital enable line2
#define D3 RD2   // Tens digit controlled by digital enable line3
#define D4 RD3   // Ones digit controlled by digital enable line4

// Common Anode Segment table(0-9)
unsigned char num[10] = {0xC0, 0XF9, 0XA4, 0XB0, 0X99, 0X92, 0X82, 0XF8, 0X80, 0X90};


void main()
{
  // Here setting all the pins from PORTC as output port
  TRISC = 0X00;
  TRISD0 = TRISD1 = TRISD2 = TRISD3 = 0; // 

  int i, k;
   
  unsigned int thousands, hundreds, tens, ones;
  
  D1 = D2 = D3 = D4 =0; // Here all the 4 Displays are off initially

  while(1)
  {
    for(i=1000; i>=0;i--) // Count reverse from 1000 to 0
    {
      thousands = i/1000; // It stores the thousands digit
      hundreds = (i/100)%10; //  It stores the hundreds digit
      tens = (i/10)%10;  // It stores the tens digit
      ones = i%10;  // It stores the ones digit

      for(k=0;k<20;k++)
      {
        D1=D2=D3=D4=0; //Turn off all 4 digits

        // Thousands digit
        PORTC =  num[thousands]; // Load Thousands segment data
        D1 = 1;    // Turn on thousands digit
        __delay_ms(5);
        D1 = 0;   // Turn off thousands digit

        // Hundreds digit
        PORTC =  num[hundreds]; // Load Hundreds segment data
        D2 = 1;    // Turn on hundreds digit
        __delay_ms(5);
        D2 = 0;   // Turn off hundreds digit

        // Tens digit
        PORTC =  num[tens]; // Load Tens segment data
        D3 = 1;    // Turn on Tens digit
        __delay_ms(5);
        D3 = 0;   // Turn off Tens digit
   
       // Ones digit
        PORTC =  num[ones]; // Load Ones segment data
        D4 = 1;    // Turn on ones digit
        __delay_ms(5);
        D4 = 0;   // Turn off ones digit
      }
    }
  }
}    

