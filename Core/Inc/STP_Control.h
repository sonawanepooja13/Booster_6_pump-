/*
 * TFT.h
 *
 *  Created on: Sep 9, 2022
 *      Author: ADHANET-PLC
 */

#ifndef INC_TFT_H_
#define INC_TFT_H_



#endif /* INC_TFT_H_ */
void TFT_JSON_Receive(void);
void send_jsun_int_value(const unsigned char *name,unsigned int value);
void send_jsun_int_dot_value(const unsigned char  *name,unsigned int value);
void send_jsun_str(unsigned char *name,unsigned  char *str);
void TFT_send_data(void);
void send_setting1(void);
void send_setting2(void);
void data_packet_send(void);
void Read_Display_parameter(void);
void HMI_Conversion_function(void);
void HMI_write_setting(void);
void HMI_ESP_MODBUS_COMMUNICATION(void);
void modbus_icon_time_Store(void);
void Time_Display_on_HMI_conversion(void);
void STP_Time_Rst(void);


