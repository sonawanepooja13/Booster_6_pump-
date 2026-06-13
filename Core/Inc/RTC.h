/*
 * RTC.h
 *
 *  Created on: Mar 4, 2026
 *      Author: User
 */

#ifndef INC_RTC_H_
#define INC_RTC_H_



#endif /* INC_RTC_H_ */
//#include"stdint.h"
//#include"stdio.h"
//extern RTC_HandleTypeDef hrtc;
void Setting_check(void);

void time_base_pump_on_off(void);
extern unsigned int PUMP_ON_TIME[15][5];
extern unsigned int PUMP_OFF_TIME[15][5];
extern unsigned int RL[];
