/*
 * HMI_COPY.h
 *
 *  Created on: Apr 21, 2026
 *      Author: D D
 */

#ifndef INC_HMI_COPY_H_
#define INC_HMI_COPY_H_



#endif /* INC_HMI_COPY_H_ */

#define HMI_ADDRESS 90
#define HMI_MODNUM 3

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
void read_hmi_return_key_function();
void HMI_Adjusment(void);
unsigned char Compare_hmi_return_key_function(void);
void Modbus_data_sample(void);
void HMI_return_key_write_function(void);
extern unsigned char HMI_RETURN_KEY[];
extern unsigned char HMI_Setting_Flag,HMI_Setting_Flag2;
