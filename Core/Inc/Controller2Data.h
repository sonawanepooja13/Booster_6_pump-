/*
 * variable.h
 *
 *  Created on: Oct 18, 2022
 *      Author: ADHANET-PLC
 */


#include "DEFINE.h"
#ifndef INC_VARIABLE_H_
#define INC_VARIABLE_H_



#endif /* INC_VARIABLE_H_ */
//void received_and_send_data_between_controller(void);
#define SPI_BUF_SIZE 200
unsigned int crc16SPI(unsigned char *data, unsigned char size);
void send_data_to_controller2(void);
void received_data_from_controller2(void);


