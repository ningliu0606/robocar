#include "pwm.h"


void leftforwardup(void){
	HAL_GPIO_WritePin (GPIOB,FA1_Pin,GPIO_PIN_SET);
	HAL_GPIO_WritePin (GPIOB,FA2_Pin,GPIO_PIN_RESET);
}
void leftforwarddown(void){
	HAL_GPIO_WritePin (GPIOB,FA1_Pin,GPIO_PIN_RESET);
	HAL_GPIO_WritePin (GPIOB,FA2_Pin,GPIO_PIN_SET);
}
void rightforwardup(void){
	HAL_GPIO_WritePin (GPIOB,FB1_Pin,GPIO_PIN_SET);
	HAL_GPIO_WritePin (GPIOB,FB2_Pin,GPIO_PIN_RESET);
}
void rightforwarddown(void){
	HAL_GPIO_WritePin (GPIOB,FB1_Pin,GPIO_PIN_RESET);
	HAL_GPIO_WritePin (GPIOB,FB2_Pin,GPIO_PIN_SET);
}
void leftbackwardup(void){
	HAL_GPIO_WritePin (GPIOA,BA1_Pin,GPIO_PIN_SET);
	HAL_GPIO_WritePin (GPIOA,BA2_Pin,GPIO_PIN_RESET);
}
void leftbackwarddown(void){
	HAL_GPIO_WritePin (GPIOA,BA1_Pin,GPIO_PIN_RESET);
	HAL_GPIO_WritePin (GPIOA,BA2_Pin,GPIO_PIN_SET);
}
void rightbackwardup(void){
	HAL_GPIO_WritePin (GPIOA,BB1_Pin,GPIO_PIN_SET);
	HAL_GPIO_WritePin (GPIOA,BB2_Pin,GPIO_PIN_RESET);
}
void rightbackwarddown(void){
	HAL_GPIO_WritePin (GPIOA,BB1_Pin,GPIO_PIN_RESET);
	HAL_GPIO_WritePin (GPIOA,BB2_Pin,GPIO_PIN_SET);
}
void stop(void){
	HAL_GPIO_WritePin (GPIOB,FA1_Pin,GPIO_PIN_RESET);
	HAL_GPIO_WritePin (GPIOB,FA2_Pin,GPIO_PIN_RESET);
	HAL_GPIO_WritePin (GPIOB,FB1_Pin,GPIO_PIN_RESET);
	HAL_GPIO_WritePin (GPIOB,FB2_Pin,GPIO_PIN_RESET);
	HAL_GPIO_WritePin (GPIOA,BA1_Pin,GPIO_PIN_RESET);
	HAL_GPIO_WritePin (GPIOA,BA2_Pin,GPIO_PIN_RESET);
	HAL_GPIO_WritePin (GPIOA,BB1_Pin,GPIO_PIN_RESET);
	HAL_GPIO_WritePin (GPIOA,BB2_Pin,GPIO_PIN_RESET);
	
}
void Set_Speed(uint16_t leftforward_pwm, uint16_t rightforward_pwm,uint16_t leftbackward_pwm,uint16_t rightbackward_pwm) {
    if(leftforward_pwm > 3599) leftforward_pwm = 3599;
    if(rightforward_pwm > 3599) rightforward_pwm = 3599;
	if(leftbackward_pwm > 3599) leftbackward_pwm = 3599;
	if(rightbackward_pwm > 3599) rightbackward_pwm =3599;
    __HAL_TIM_SET_COMPARE(&htim3, TIM_CHANNEL_1, leftforward_pwm); 
    __HAL_TIM_SET_COMPARE(&htim3, TIM_CHANNEL_2, rightforward_pwm); 
	__HAL_TIM_SET_COMPARE(&htim3, TIM_CHANNEL_3, leftbackward_pwm); 
    __HAL_TIM_SET_COMPARE(&htim3, TIM_CHANNEL_4, rightbackward_pwm); 
}
void forward(uint16_t speed){
  leftforwardup();
	rightforwardup();
	leftbackwardup ();
	rightbackwardup();
Set_Speed(speed, speed, speed, speed);
}
void backward(uint16_t speed){
leftforwarddown();
	rightforwarddown();
	leftbackwarddown ();
	rightbackwarddown();
Set_Speed(speed, speed, speed, speed);
}
void left(uint16_t speed){
leftforwarddown();
	rightforwardup();
	leftbackwardup();
	rightbackwarddown();
Set_Speed(speed, speed, speed, speed);
}
void right(uint16_t speed){
leftforwardup();
	rightforwarddown();
	leftbackwarddown();
	rightbackwardup();
Set_Speed(speed, speed, speed, speed);
}
void RF(uint16_t speed){
leftforwardup();
rightbackwardup();
	Set_Speed(speed,0,0,speed);
}
void LF(uint16_t speed){
rightforwardup();
leftbackwardup();
	Set_Speed(0,speed, speed,0);
}
void RB(uint16_t speed){
leftbackwarddown();
rightforwarddown();
	Set_Speed(0,speed, speed,0);
}
void LB(uint16_t speed){
leftforwarddown();
rightbackwarddown();
	Set_Speed(speed,0,0,speed);
}

void RD (uint16_t speed){
leftforwardup();
	rightforwarddown();
	leftbackwardup ();
	rightbackwarddown();
Set_Speed(speed, speed, speed, speed);
}

void LD (uint16_t speed){
leftforwarddown();
	rightforwardup();
	leftbackwarddown ();
	rightbackwardup();
Set_Speed(speed, speed, speed, speed);
}
