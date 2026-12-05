#include "gpio.h"

int gpio_setAltFunction(gpioAltFn_t altFn) {
  gpio_t *pIo = (gpio_t*)0;

  switch((altFn >> 8) & 0xF) {
    case GPIO_A_INDEX: pIo = gpioa; break;
    case GPIO_B_INDEX: pIo = gpiob; break;
    case GPIO_C_INDEX: pIo = gpioc; break;
    case GPIO_D_INDEX: pIo = gpiod; break;
    case GPIO_E_INDEX: pIo = gpioe; break;
    case GPIO_F_INDEX: pIo = gpiof; break;
    case GPIO_G_INDEX: pIo = gpiog; break;
    case GPIO_H_INDEX: pIo = gpioh; break;
    case GPIO_I_INDEX: pIo = gpioi; break;
    case GPIO_J_INDEX: pIo = gpioj; break;
    default: return 1;
  }

  uint8_t pin = (altFn >> 4) & 0xF;
  uint8_t af = altFn & 0xF;

  gpio_setMode(pIo, pin, gpio_mode_altFunc);
  
  if(pin < 8) {
    pIo->altFuncLo &= ~(0xF << (pin * 4));
    pIo->altFuncLo |= (af << (pin * 4));
  }
  else {
    pIo->altFuncHi &= ~(0xF << ((pin - 8) * 4));
    pIo->altFuncHi |= (af << ((pin - 8) * 4));
  }

  return 0;
}

void gpio_setMode(gpio_t *const pIo, uint8_t pin, gpio_mode_t mode) {
  pIo->mode &= ~(gpio_mode_mask << (pin * gpio_mode_shiftMul));
  pIo->mode |= (mode << (pin * gpio_mode_shiftMul));
}

void gpio_setType(gpio_t *const pIo, uint8_t pin, gpio_outputType_t type) {
  pIo->outputType &= ~BIT(pin);
  pIo->outputType |= (type << pin);
}

void gpio_setSpeed(gpio_t *const pIo, uint8_t pin, gpio_outputSpeed_t speed) {
  pIo->outputSpeed &= ~(gpio_outputSpeed_mask << (pin * gpio_outputSpeed_shiftMul));
  pIo->outputSpeed |= (speed << (pin * gpio_outputSpeed_shiftMul));
}

void gpio_setPull(gpio_t *const pIo, uint8_t pin, gpio_pull_t pull) {
  pIo->pull &= ~(gpio_pull_mask << (pin * gpio_pull_shiftMul));
  pIo->pull |= (pull << (pin * gpio_pull_shiftMul));
}

void gpio_setOutput(gpio_t *const pIo, uint8_t pin, bool_t state) {
  if(state)
    pIo->output |= BIT(pin);
  else
    pIo->output &= ~BIT(pin);
}

bool_t gpio_getInput(gpio_t *const pIo, uint8_t pin) {
  return !(pIo->input & BIT(pin)) ? Low : High;
}
