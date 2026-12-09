// 1 to 99 using switch pressing 
/* For both digit incrementing with Switch1 and Digit decrementing with Switch2
*/

#include<pic.h>

#define D1 RD0
#define D2 RD1

// Macros mapping for switches 
#define SW1 RD3  // Here sw1 for incrementing and acts as a input
#define SW2 RD4  // Here sw2 for decrementing and acts as a output

#define _XTAL_FREQ 20000000

// COMMON CATHODE TABLE
unsigned char num[10] = {0x3F, 0x06, 0x5B, 0X4F, 0X66, 0X6D, 0X7D, 0X07, 0X7F, 0X6F};

void delay_debounce();

void display(int value);

void display(int value)
{
   int tens = value/10; //It stores the tens digit value
   int ones = value%10; // It stores the ones digit value

   int k;

   //Multiplex repeat loop for visible hold
   for(k = 0; k<20; k++)
   {
     D1 = 1; D2=1; // Turn off both displays first
     
     // TENS digits
     PORTC = num[tens]; // Load tens segment data
     D1 = 0;          // Turn on tens digit display 
     __delay_ms(5);
     D1 = 1;      // Turn off tens digit display

     // ONES digits
     PORTC = num[ones]; // Load ones segment data
     D2 = 0;          // Turn on ones digit display 
     __delay_ms(5);
     D2 = 1;      // Turn off ones digit display
   }
}

void main()
{
 
   TRISC = 0X00;  // Here setting or configuring all the pins in portC as output port
   TRISD0 = 0;    // Here setting the PortD 0th pin as output pin
   TRISD1 = 0;    // Here setting the PortD 1st pin as output pin

   // Here setting pins RD3, RD4 as input pins for connecting the switches SW1, SW2
   TRISD3 = 1;
   TRISD4 = 1;
    
   int count  = 0;
    
   SW1 = 1; // SW1 OFF position
   SW2 = 1; // SW2 off position

   while(1)
   { 
     display(count);  // Function calling with argument as count
     
//  Push button pressed(Increased)
     if(SW1 == 0)
     {   
        delay_debounce(); // debounce
      
        if(SW1 == 0) // Confirm press
        {
          count++;
          // for digit increment
          if(count>99)
          {  
             count = 0;
          }
          while(SW1 == 0); // Used to wait until the switch1 released
        }
     }                
   
 //  Push button pressed(Decreased)
     if(SW2 == 0)
     {   
        delay_debounce(); // debounce
      
        if(SW2 == 0) // Confirm press
        {
          count--;
          // for digit decrement
          if(count<0)
          {  
             count = 99;
          }
          while(SW2 == 0); // Used to wait until the switch2 released
        }
     } 
   }
 }  


// This function definition used to remove switch bouncing noise and Ensures a single press is detected correctly
void delay_debounce()
{

   __delay_ms(20); // Approach 1: Here 20 ms delay
  
// Approach 2: 
   /*int i;
   for(i=0; i<2000;i++); */
}