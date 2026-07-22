#include "delay.h"


void delay_ms(unsigned int ms)
{
    unsigned cycles = (CPUCLK_FREQ / 1000) * ms;
    delay_cycles(cycles);
}