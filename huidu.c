#include "huidu.h"

int8_t huidu_value[] = {0, 0, 0, 0, 0, 0, 0, 0};

uint8_t get_gpio_state(GPIO_Regs *gpio_port, uint32_t gpio) {
    uint32_t high_bits = DL_GPIO_readPins(gpio_port, gpio); 
    if((high_bits & gpio) != 0) return 1;
    else return 0;
}

int8_t temp;

void huidu_get_value()
{
    huidu_value[0] = get_gpio_state(HUIDU_L1_PORT, HUIDU_L1_PIN);
    huidu_value[1] = get_gpio_state(HUIDU_L2_PORT, HUIDU_L2_PIN);
    huidu_value[2] = get_gpio_state(HUIDU_L3_PORT, HUIDU_L3_PIN);
    huidu_value[3] = get_gpio_state(HUIDU_L4_PORT, HUIDU_L4_PIN);
    huidu_value[4] = get_gpio_state(HUIDU_L5_PORT, HUIDU_L5_PIN);
    huidu_value[5] = get_gpio_state(HUIDU_L6_PORT, HUIDU_L6_PIN);
    huidu_value[6] = get_gpio_state(HUIDU_L7_PORT, HUIDU_L7_PIN);
    huidu_value[7] = get_gpio_state(HUIDU_L8_PORT, HUIDU_L8_PIN);
    temp=-4*huidu_value[0]-3*huidu_value[1]-2*huidu_value[2]-1*huidu_value[3]+1*huidu_value[4]+2*huidu_value[5]+3*huidu_value[6]+4*huidu_value[7];
}
