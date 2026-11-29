/*
 * File:   main.c
 * Author: alex
 *
 * Created on 29. November 2026, 23:12
 */


#include <xc.h>

#pragma config WDTE = OFF    // Watchdog Timer off
#pragma config MCLRE = ON    // MCLR-Pin as reset pin
#pragma config CP = OFF      // No Code Protection
#pragma config FOSC = INTOSCIO //Internal Oscillator, GP4,5 available as IO
#pragma config IOSCFS = 4MHZ    //Set frequency to 4 Mhz
#pragma config BOREN = ON       //Brown out detection enable 
#pragma config PWRTE = ON       //Power on time delay enabled 64 ms

#define _XTAL_FREQ 4000000

#define LED GPIObits.GP2

void init(void);

void main(void) {
    init();
    
    while(1)
    {        
        LED ^= 1;       //toggle LED
        __delay_ms(500);
    }
}

void init(void)
{
   ANSEL = 0x0; // set all pins to digital 
   GPIO = 0x0;  // set all outputs to zero
   TRISIO = 0x3b; // Set GP2 as Output, all other pins as input
}
