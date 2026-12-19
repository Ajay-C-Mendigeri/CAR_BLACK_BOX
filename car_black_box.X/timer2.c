/*
 * File:   timer2.c
 * Author: lenovo
 *
 * Created on 19 December, 2026, 3:12 PM
 */


#include <xc.h>
#include "timer2.h"

void init_timer0 (void)
{
	/* Basic Configuration for Timer2 */
    TMR2ON = 1;
    PR2 = 250;
    TMR2IF = 0;
    TMR2IE = 1;
}

