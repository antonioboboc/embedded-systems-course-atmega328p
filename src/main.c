#include "drivers/gpio/gpio.h"
#include "drivers/timer/timer0.h"
#include "bsp/nano.h"
#include "drivers/pwm/pwm.h"
#include <util/delay.h>


//frecventa pvm =16mhz/prescaler * ocroa+1





int main(void) {
    
    PWM_Init(D9,50);

    PWM_SetDutyCycle(D9,12);


    
    
   while(1){

   }
}