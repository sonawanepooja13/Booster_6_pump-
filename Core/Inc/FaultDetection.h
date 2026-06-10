/*
 * FaultDetection.h
 *
 *  Created on: Sep 11, 2022
 *      Author: ADHANET-PLC
 */

#ifndef INC_FAULTDETECTION_H_
#define INC_FAULTDETECTION_H_

extern unsigned char adc_out,VFD_location,DRY,OVL,DRY_ASET,M1OLP,M1DRP,M2OLP,M2DRP,M3OLP,M3DRP,M4OLP,M4DRP,DROLP;

#endif /* INC_FAULTDETECTION_H_ */

unsigned char MOTOR_CURRENT_RANGE(unsigned char motor_number,unsigned char TIME,unsigned char TIME2,unsigned int lower ,unsigned int upper,unsigned int C_R,unsigned int C_Y,unsigned int C_B);
void MOTOR_Current_fault_test(void);
void all_motor_off_by_power_fale(unsigned char x);
void power_fault(void);
void MOTOR_fault_action(void);
void Fault_rest_timer(void);
void CLEAR_all_fault(unsigned int x);
void MANUAL_MODE_DETECTION(void);

