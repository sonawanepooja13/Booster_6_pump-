/*
 * spi_data.h
 *
 *  Created on: Nov 14, 2025
 *      Author: skkk
 */

#ifndef INC_SPI_DATA_H_
#define INC_SPI_DATA_H_



#endif /* INC_SPI_DATA_H_ */


#define SPI_FRAME_DATA_LEN 98
#define SPI_FRAME_LEN      100   // header + data
#define CMD_ACK    0xA1
#define CMD_NACK   0xA2
extern volatile unsigned char SPI_DONE;
extern uint16_t tx_len;
extern SPI_HandleTypeDef hspi3;


void received_and_send_data_between_controller(void);
void SPI_COMMUNICATION(void);
unsigned int SPI_crc16Master(unsigned char *data, unsigned char size);
