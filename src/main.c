#include "drivers/gpio/gpio.h"
#include "drivers/timer/timer0.h"
#include "bsp/nano.h"
#include "drivers/adc/adc.h"

int main(void) {
    
    Timer0_Init();

   ADC_Init();
   uint16_t valoare= 0;


    while (1) {
            
        valoare = ADC_Read(0); 
    }
}