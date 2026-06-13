/*
 * MotorOnOff.h
 *
 *  Created on: Sep 11, 2022
 *      Author: ADHANET-PLC
 */

#ifndef INC_MOTORONOFF_H_
#define INC_MOTORONOFF_H_



#endif /* INC_MOTORONOFF_H_ */

void motor_controller(void);
void NEXT_filling_time_set(void);
void motor_onoff(unsigned char motor_num,unsigned char on_off);
void VFD_on(unsigned char x);
void VFD_off(unsigned char x);
unsigned char VFD_Shifter_New(void);
void Previous_delay(void);


