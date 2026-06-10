/*
 * HMI.h
 *
 *  Created on: Nov 9, 2025
 *      Author: User
 */

#ifndef INC_HMI_H_
#define INC_HMI_H_

#ifdef hmix
void xMB_TO_TOUCH(void);
void xTOUCH_TO_MB(void);
void xMB_TO_SCREEN(void);
void xIcon_Define_On_HMI_location(void);
int xMB_ToTuchPad_TimerConversion(unsigned int time);
int xMB_ToScreen_TimerConversion(unsigned int time);
int xTuchPadToMB_TimerConversion(unsigned int time);
void HMI_READ_WRITE(void);
void hmi_retrun_key(void);
void HMI_Display(void);
void Pump_on_off(void);
void read_hmi_return_key_function(void);
unsigned char Compare_hmi_return_key_function(void);
void Modbus_data_sample(void);
//extern static unsigned char ModLoc;
//
//extern static unsigned char HM_Mode;
#endif

#endif /* INC_HMI_H_ */

extern unsigned char HMI_RETURN_KEY[];
