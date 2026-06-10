/*
 * RealTime.h
 *
 *  Created on: Oct 18, 2022
 *      Author: ADHANET-PLC
 */

#ifndef INC_REALTIME_H_
#define INC_REALTIME_H_



#endif /* INC_REALTIME_H_ */

extern unsigned int cont10mS,second,minte,Hr;
extern unsigned int block;

void timer_function(void);
void SecondEvent(void);
void MinutesEvent(void);
void HrEvent(void);
void individulEvent(void);
void modscan(void);
void function1(void);
void function2(void);
void Modbus_data_sample(void);

