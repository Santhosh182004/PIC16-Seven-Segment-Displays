//Program 5:  1 to 99 using Multiplexing (With common Anode type)

/* Here due to usage of common cathode 7 segment defaultly the mux(D1=0, D2=0 means 
both 7 segments off only due to common anode type + pnp transitor ----> Active high input(1) 

Here common anode display is low active due to its connected with ground only
*/

#include<pic.h>

#define _XTAL_FREQ 20000000

// Macros mapping  for D1,D2 7 segment displays
#define D1 RD0  // Here D1 connected with PORT D 0th pin and Tens digit control by digital enable line 1
#define D2 RD1  // Here D2 connected with PORT D 1st pin and Ones digit control by digital enable line 2

// Common Cathode Segment table
unsigned char num[10] = {0xC0, 0xF9,0XA4, 0xB0, 0x99, 0x92, 0x82, 0xF8, 0x80, 0x90};

void main()
{
  TRISC = 0X00; 
  TRISD0 =0;
  TRISD1 =0;

  int i,k;
  unsigned char tens, ones;
  
// Initial state: Both digits off due to usage of common ANODE 7 segment and here D1=1, D2=1 means off (0---> means off in active low configuration and 1--> means on in active low configuration)
  D1 = 0;  // Digital enable line of Display1 is off here
  D2 = 0;  // Digital enable line of Display2 is off here

  while(1)
  {
    for(i=0;i<99;i++)
    {
      tens = i/10;  // It stores the tens place digit
      ones = i%10;  // It stores the ones place digit

      // Multiplex repeat loop for visibility hold
       for(k=0;k<20;k++)
       {
          // Here turning off both digits first
           D1 = 0;
           D2 = 0;

           // Tens Digit
           PORTC = num[tens]; // Loads Tens Segment Data
           D1 = 1; // Turn on Tens Digits(Active low)
           __delay_ms(5);   // Delay with 5 milli seconds
           D1 = 0; // Turn off Tens digit

           // Ones Digit
           PORTC = num[ones]; // Load ones segment data
           D2 = 1;  // Turn on ones digit(Active low)
           __delay_ms(5);  // Delay with 5 milli seconds
           D2 = 0;    // // Turn off Ones digit
       }
    }
  }
}      
            
 


  
 