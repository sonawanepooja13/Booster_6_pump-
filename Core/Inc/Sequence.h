/*
 * Sequence.h
 *
 *  Created on: Sep 14, 2022
 *      Author: ADHANET-PLC
 */

#ifndef INC_SEQUENCE_H_
#define INC_SEQUENCE_H_




#endif /* INC_SEQUENCE_H_ */

#define RAW_WATER_TANK_FLOAT_UPPER 	DIN_1
#define RAW_WATER_TANK_FLOAT_LOWER 	DIN_2
#define FILTER_FEED_TANK_FLOAT 		DIN_3
#define TREATED_TANK_FLOAT 			DIN_4

#define PUMP1_AUTO 		DIN_5
#define PUMP2_AUTO  	DIN_6
#define PUMP3_AUTO   	DIN_7
#define PUMP4_AUTO  	DIN_8
#define PUMP5_AUTO  	DIN_9
#define PUMP6_AUTO  	DIN_10
#define PUMP7_AUTO  	DIN_11
#define PUMP8_AUTO  	DIN_12
#define PUMP9_AUTO 		DIN_13
#define PUMP10_AUTO  	DIN_14
//#define PUMP11_AUTO  DIN_15
//#define PUMP13_AUTO  DIN_16


void MOTOR_STATUS_THROUGH_CONTORL();
void arr_controller();
void ADC_ACTUATOR_STATUS(void);
void CV_FOR(void);
void Analog_Control(void);
void MotorTimeTest(void);
void MotorOverFlowTimer(void);
void DAC_CONTROL_ON_SETPOINT(void);
void Ozon_Charge_Start(void);
void MasureOzonCurrent(void);
void Bar_Display_On_Screen(void);


