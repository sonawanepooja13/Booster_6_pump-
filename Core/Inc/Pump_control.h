/*
 * Pump_control.h
 *
 *  Created on: Jan 5, 2026
 *      Author: User
 */
#ifndef INC_PUMP_CONTROL_H_
#define INC_PUMP_CONTROL_H_



#endif /* INC_PUMP_CONTROL_H_ */

//#include"DATA.h"



#define ACT_OFF 0
#define ACT_ON 1

#define EMPTY 0
#define FULL 1



void RWT_AIRT_PUMP_Control(void);
void FFT_TWT_PUMP_Control(void); 	//Filter_Feed to treated_water_tank
void Air_Blower_Pump_Control(void); //AIR_BLOWER_PUMP_ON
void ANOXIC_Pump_Control(void);//AIR_BLOWER_PUMP_ON

void RAW_WATER_PUMP(void);
void FILTER_FEED_PUMP(void);
void AIR_BLOWER_PUMP(void);
void ANOXIC_PUMP(void);
void Centrifuge_Machine(void);
void Centrifuge_feed_Pump(void);
void Sludge_lifting_Pump(void);
void Ozone_Recirculation_Pump(void);

void Pump_on_off(void);
