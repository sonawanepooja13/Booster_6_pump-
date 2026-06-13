/*
 * variable.c
 *
 *  Created on: Oct 19, 2022
 *      Author: ADHANET-PLC
 */

#include "main.h"
#include "Digital_Input.h"
#include "ModBusSlave.h"
#include "ModBusMaster.h"
#include "Voltage&Current.h"
#include "Standard.h"
#include"FaultDetection.h"
#include "Sequence.h"
#include"Digital_Input.h"
#include "MotorOnOff.h"
#include <stdio.h>
#include "FLASH_SECTOR_F4.h"
#include "variable.h"
#include "DEFINE.h"
#include "DATA.h"
#include "Controller2Data.h"


unsigned int crc16SPI(unsigned char *data, unsigned char size)
{
	unsigned int crc=0xffff;
	unsigned int POLY=0xA001;//8005 invert the acutial polyme
	unsigned char i=0,j;

	for(i=0;i<size;i++)
	{
		crc = crc ^ (unsigned int)data[i];

		for(j=0;j<8;j++)
		{
			if(crc & 0x0001)
			{
				crc = 0x7fff & (crc>>1);
				crc = (crc ^ POLY);
			}
			else
			{
				crc = 0x7fff & (crc>>1);
			}
		}
	}
	i=0x00ff & (crc>>8);
	crc=((crc<<8) & 0xff00)|i;  //swap this
	return crc;
}
void received_data_from_controller2(void)
{
	//uint16_t x=0,y=0;
//	x = crc16SPI(master_rx,SPI_BUF_SIZE-2);
//y=0;
//	y = (master_rx[SPI_BUF_SIZE-2]<<8 | master_rx[SPI_BUF_SIZE-1]);
//
//	if(x == y)
	if(master_rx[0] == 123 && master_rx[SPI_BUF_SIZE-1] == 234)
	{
		SPI3_TransReceive_Timer_RST =0;
		M4R_CURR = master_rx[17]/EEPROM.CT_wind4;
		M4Y_CURR = master_rx[18]/EEPROM.CT_wind4;
		M4B_CURR = master_rx[19]/EEPROM.CT_wind4;
		M5R_CURR = master_rx[20]/EEPROM.CT_wind5;
		M5Y_CURR = master_rx[21]/EEPROM.CT_wind5;
		M5B_CURR = master_rx[22]/EEPROM.CT_wind5;
		M6R_CURR = master_rx[23]/EEPROM.CT_wind6;
		M6Y_CURR = master_rx[24]/EEPROM.CT_wind6;
		M6B_CURR = master_rx[25]/EEPROM.CT_wind6;
		M7R_CURR = master_rx[26]/EEPROM.CT_wind7;
		M7B_CURR = master_rx[27]/EEPROM.CT_wind7;

		AIN_3 	= master_rx[30];  //analog input 3
		AIN_4 	= master_rx[31];	 //analog input 4
		AIN_5 	= master_rx[32];	 //analog input 5


		DIN_1	=	master_rx[49] ;//DIGITAL_INPUT slave
		DIN_2 	= 	master_rx[50] ;//DIGITAL_INPUT slave
		DIN_4 	=	master_rx[52] ;//DIGITAL_INPUT slave  off on mumbai site
		DIN_5 	= 	master_rx[53] ;//DIGITAL_INPUT slave
		DIN_7 	= 	master_rx[55] ;//DIGITAL_INPUT slave
		DIN_9 	= 	master_rx[57] ;//DIGITAL_INPUT slave

		DIN_11	= 	master_rx[59]; //DIGITAL_INPUT slave
		DIN_13  = 	master_rx[61] ;//DIGITAL_INPUT slave
		DIN_14	= 	master_rx[62]; //DIGITAL_INPUT slave

		DIN_15 	= 	master_rx[63] ;//DIGITAL_INPUT slave
		DIN_16	= 	master_rx[64]; //DIGITAL_INPUT slave
		DIN_17 	= 	master_rx[65] ;//DIGITAL_INPUT slave
		DIN_18	= 	master_rx[66]; //DIGITAL_INPUT slave

		DIN_29 	= 	master_rx[77];
		DIN_30 	= 	master_rx[78];
		DIN_31 	= 	master_rx[79];
		DIN_32 	= 	master_rx[80];
		DIN_33 	= 	master_rx[81];
		DIN_34 	= 	master_rx[82];
#ifdef FIRE_PANEL
		PRESSURE_BAR_VALUE3	=	master_rx[107] ; //Pressure trasnmitter bar value3
		PRESSURE_BAR_VALUE4	=	master_rx[108] ; //Pressure trasnmitter bar value4
		PRESSURE_BAR_VALUE5	=	master_rx[109] ; //Pressure trasnmitter bar value5
#endif
//    DIN_19 = master_rx[67];
//    DIN_20 = master_rx[68];
//    DIN_21 = master_rx[69];
//    DIN_22 = master_rx[70];
//    DIN_23 = master_rx[71];
//    DIN_24 = master_rx[72];
//    DIN_25 = master_rx[73];
//    DIN_26 = master_rx[74];
//    DIN_27 = master_rx[75];
//    DIN_28 = master_rx[76];
//    DIN_29 = master_rx[77];
//    DIN_30 = master_rx[78];
//    DIN_31 = master_rx[79];
//    DIN_32 = master_rx[80];
//    DIN_33 = master_rx[81];
//    DIN_34 = master_rx[82];






	}

//	x = crc16SPI(master_tx,SPI_BUF_SIZE-2);
//	master_tx[SPI_BUF_SIZE-2] = x>>8;
//	master_tx[SPI_BUF_SIZE-1] = x;

}
void send_data_to_controller2(void)
{
	//uint16_t x=0,y=0;
//	x = crc16SPI(master_rx,SPI_BUF_SIZE-2);
//y=0;
//	y = (master_rx[SPI_BUF_SIZE-2]<<8 | master_rx[SPI_BUF_SIZE-1]);
//
//	if(x == y)
	{

		master_tx[0]=134;
		master_tx[SPI_BUF_SIZE-1]=245;

		master_tx[37] = AOP_5;
		master_tx[38] = AOP_6;
		master_tx[39] = AOP_7;
		master_tx[40] = AOP_8;

		master_tx[45] = AOP_13;
		master_tx[46] = AOP_14;
		master_tx[47] = AOP_15;
		master_tx[48] = AOP_16;

//    master_tx[92] = DOP_10;
//    master_tx[93] = DOP_11;
//    master_tx[94] = DOP_12;
//    master_tx[95] = DOP_13;
//    master_tx[96] = DOP_14;
//    master_tx[97] = DOP_15;
//    master_tx[98] = DOP_16;

		master_tx[86]= RL_4;
		master_tx[87]= RL_5;
		master_tx[88]= RL_6;

		master_tx[92]= RL_10;
		master_tx[93]= RL_11;
		master_tx[94]= RL_12;

    //master_tx[98] = DOP_16;

	}

//	x = crc16SPI(master_tx,SPI_BUF_SIZE-2);
//	master_tx[SPI_BUF_SIZE-2] = x>>8;
//	master_tx[SPI_BUF_SIZE-1] = x;

}


