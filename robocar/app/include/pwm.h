#ifndef __PWM_H
#define __PWM_H

#include "tim.h"
#include "main.h"
#include "gpio.h"

void leftforwardup(void);
void leftforwarddown(void);
void rightforwardup(void);
void rightforwarddown(void);
void leftbackwardup(void);
void leftbackwarddown(void);
void rightbackwardup(void);
void rightbackwarddown(void);
void stop(void);
void Set_Speed(uint16_t leftforward_pwm, uint16_t rightforward_pwm,uint16_t leftbackward_pwm,uint16_t rightbackward_pwm);
void forward(uint16_t speed);
void backward(uint16_t speed);
void left(uint16_t speed);
void right(uint16_t speed);
void RF(uint16_t speed);
void LF(uint16_t speed);
void RB(uint16_t speed);
void LB(uint16_t speed);
void RD(uint16_t speed);
void LD(uint16_t speed);

#endif
