/*
 * heaterController.h
 *
 *  Created on: Dec 1, 2023
 *      Author: user
 */

#ifndef INC_HEATERCONTROLLER_H_
#define INC_HEATERCONTROLLER_H_
#include "main.h"
#include "controlType.h"


void heaterControll(uint8_t onOff);
uint8_t getHeaterState();
void setDesiredTemper(void);
void temper_down(void);
void temper_up(void);
int getDesiredTemper(void);
void setFixedTemper(void);
#endif /* INC_HEATERCONTROLLER_H_ */
