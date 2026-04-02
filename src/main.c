#include "drivers/gpio/gpio.h"
#include "drivers/timer/timer0.h"
#include "bsp/nano.h"

void led_callback(void) {
    GPIO_Toggle(LED_BUILTIN);
}


int main(void) {
    
    GPIO_Init(LED_BUILTIN, GPIO_OUTPUT);

    Timer0_InitCallback(led_callback);
    
   while(1){

   }
}