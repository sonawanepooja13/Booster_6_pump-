
#include "main.h"
#include "Digital_Input.h"
#include "ModBusSlave.h"
#include "ModBusMaster.h"
//#include "Standard.h"
#include"Digital_Input.h"
#include <stdio.h>
//#include "FLASH_PAGE_F1.h"
#include "variable.h"
//#include "MAIN_PROJECT.h"
//#include "RealTime.h"
#include "DEFINE.h"
#include"function.h"
#include"DATA.h"
#include"EEPROM_DATA.h"

extern UART_HandleTypeDef huart1;
extern UART_HandleTypeDef huart2;
extern UART_HandleTypeDef huart3;
extern UART_HandleTypeDef huart6;
extern DMA_HandleTypeDef hdma_usart1_rx;
extern DMA_HandleTypeDef hdma_usart2_rx;
extern DMA_HandleTypeDef hdma_usart2_tx;
extern DMA_HandleTypeDef hdma_usart3_rx;
extern DMA_HandleTypeDef hdma_usart6_rx;

unsigned char crc_ok=0;

void Transmission_control_On(unsigned char ModbusNum)
{
		 if(ModbusNum==1){}// no transmission control
	else if(ModbusNum==2){HAL_GPIO_WritePin(MOD1CON_GPIO_Port,MOD1CON_Pin,GPIO_PIN_SET);} // MODBUS1
	else if(ModbusNum==3){HAL_GPIO_WritePin(HMICON_GPIO_Port,HMICON_Pin,GPIO_PIN_SET);}// HMI CONTROL
	else if(ModbusNum==4){}//wifi
}
void Transmission_control_Off(unsigned char ModbusNum,unsigned char loc)
{
	if(ModbusNum==1)
	{
		 Request_Time_out1 = EEPROM.E_Request_Time_out1;
		 if(loc<251)
		 {
			 USART_ARR1_RX[loc]=0;
		 }
		 HAL_UART_Transmit_DMA(&huart1, USART_ARR1_TX, USART_ARR1_TX_DataCount);
	}// no transmission control
	else if(ModbusNum==2)
	{
		Request_Time_out2 = EEPROM.E_Request_Time_out2;
		if(loc<251)
		{
			USART_ARR2_RX[loc]=0;
		}
		HAL_UART_Transmit_DMA(&huart2, USART_ARR2_TX, USART_ARR2_TX_DataCount);
		//HAL_GPIO_WritePin(MOD1CON_GPIO_Port,MOD1CON_Pin,GPIO_PIN_RESET);
	} // MODBUS1
	else if(ModbusNum==3)
	{
		Request_Time_out3 = EEPROM.E_Request_Time_out3;
		if(loc<251)
		{
			USART_ARR3_RX[loc]=0;
		}
		HAL_UART_Transmit_DMA(&huart3, USART_ARR3_TX, USART_ARR3_TX_DataCount);
	//	HAL_GPIO_WritePin(HMICON_GPIO_Port,HMICON_Pin,GPIO_PIN_RESET);
	}// HMI CONTROL
	else if(ModbusNum==4)
	{
		Request_Time_out4 = EEPROM.E_Request_Time_out4;
		if(loc<251)
		{
			USART_ARR4_RX[loc]=0;
		}
		HAL_UART_Transmit_DMA(&huart6, USART_ARR4_TX, USART_ARR4_TX_DataCount);
	}//wifi
}
void Modbus_data(void)
{

	if(ModbusWrite==0)// when write command is 0 than this will be use
	{
//			SlaveAddress_1 = EEPROM.SlaveNumber1;
//			SlaveAddress_2 = EEPROM.SlaveNumber2;
//			SlaveAddress_3 = EEPROM.SlaveNumber3;
	}
	else if(ModbusWrite==1)
	{
		ModbusWrite=0;
		WriteEEPROM=0;
//		if(EEPROM.SlaveNumber1 != SlaveAddress_1){WriteEEPROM=1;EEPROM.SlaveNumber1 = SlaveAddress_1;}
//		if(EEPROM.SlaveNumber2 != SlaveAddress_2){WriteEEPROM=1;EEPROM.SlaveNumber2 = SlaveAddress_2;}
//		if(EEPROM.SlaveNumber3 != SlaveAddress_3){WriteEEPROM=1;EEPROM.SlaveNumber3 = SlaveAddress_3;}
	}
	else
	{
		if(ModbusWrite){ModbusWrite--;}
	}

}

unsigned char readCoilsSlave(unsigned char x[])
{
	/*
	unsigned char filling_array_cnt,pkt[20],Add_arr_bit_loc,Add_arr_loc,i,j,Crc_Cnt;
	unsigned int R_add,R_cnt;


	if(crc16Slave(x,8)){postTransmissionSlave();return 0;}


	preTransmissionSlave();

	for(i=0;i<20;i++){pkt[i]=0;}
//EEPROM.SlaveNumber
	pkt[0] = EEPROM.SlaveNumber;
	pkt[1] = 0x01;
	R_add = (unsigned int)x[2];
	R_add = (((R_add<<8) & 0xff00) | (unsigned int)x[3]);

	R_cnt = (unsigned int)x[4];
	R_cnt = (((R_cnt<<8) & 0xff00) | (unsigned int)x[5]);

	filling_array_cnt = R_cnt/8;
	if(R_cnt % 8){filling_array_cnt = filling_array_cnt + 1;}

	pkt[2] = filling_array_cnt;
	Crc_Cnt = 3 + filling_array_cnt;

	Add_arr_loc = R_add/8;
	Add_arr_bit_loc = R_add % 8;
	if(Add_arr_bit_loc){Add_arr_loc=Add_arr_loc + 1;}

	for(i=0;i<filling_array_cnt;i++)
	{
		for(j=0;j<8;j++)
		{
			if(Add_arr_bit_loc>8){Add_arr_bit_loc=0;Add_arr_loc++;}
			if(cuil_data_Slave[Add_arr_loc] & (0b00000001 << Add_arr_bit_loc))
			{
				pkt[4+i] = pkt[4+i] | (1<<j);
			}
			Add_arr_bit_loc++;
		}
	}
	for(i=0;i<Crc_Cnt;i++)
	{
		rs485_byte(pkt[i]);
	}
	rs485_int(crc16Slave(pkt,Crc_Cnt));

	//scrial_bit_huart_name_const("complete");

	postTransmissionSlave();

*/
	return 1;
}
unsigned char readDiscreteInputsSlave(unsigned char x[])
{
	/*
	unsigned char filling_array_cnt,pkt[20],Add_arr_bit_loc,Add_arr_loc,i,j,Crc_Cnt;
	unsigned int R_add,R_cnt;
	if(crc16Slave(x,8)){postTransmissionSlave();return 0;}

	preTransmissionSlave();

	for(i=0;i<20;i++){pkt[i]=0;}
//EEPROM.SlaveNumber
	pkt[0] = EEPROM.SlaveNumber;
	pkt[1] = 0x02;
	R_add = (unsigned int)x[2];
	R_add = (((R_add<<8) & 0xff00) | (unsigned int)x[3]);

	R_cnt = (unsigned int)x[4];
	R_cnt = (((R_cnt<<8) & 0xff00) | (unsigned int)x[5]);

	filling_array_cnt = R_cnt/8;
	if(R_cnt % 8){filling_array_cnt = filling_array_cnt + 1;}

	pkt[2] = filling_array_cnt;
	Crc_Cnt = 3 + filling_array_cnt;

	Add_arr_loc = R_add/8;
	Add_arr_bit_loc = R_add % 8;
	if(Add_arr_bit_loc){Add_arr_loc=Add_arr_loc + 1;}

	for(i=0;i<filling_array_cnt;i++)
	{
		for(j=0;j<8;j++)
		{
			if(Add_arr_bit_loc>8){Add_arr_bit_loc=0;Add_arr_loc++;}
			if(cuil_data_Slave2[Add_arr_loc] & (0b00000001 << Add_arr_bit_loc))
			{
				pkt[4+i] = pkt[4+i] | (1<<j);
			}
			Add_arr_bit_loc++;
		}
	}
	for(i=0;i<Crc_Cnt;i++)
	{
		rs485_byte(pkt[i]);
	}
	rs485_int(crc16Slave(pkt,Crc_Cnt));

	postTransmissionSlave();
	*/

	return 1;
}
unsigned char readHoldingRegistersSlave(unsigned char ModbusNum,unsigned char loc)
{
#ifdef	MODBUS_SLAVE
	unsigned char pkt[250],pkt_cnt,j=0;
	unsigned int R_add,R_cnt,i;

	unsigned int temp_crc,temp_crc2;
	if(ModbusNum==1)
	{
		while(j<250)
		{
			USART_ARR[j++] = USART_ARR1_RX[loc++];
			if(loc>249){loc=0;}
		}
	}
	else if(ModbusNum==2)
	{
		while(j<250)
		{
			USART_ARR[j++] = USART_ARR2_RX[loc++];
			if(loc>249){loc=0;}
		}
	}
	else if(ModbusNum==3)
	{
		j=0;
		while(j<250)
		{
			USART_ARR[j++] = USART_ARR3_RX[loc++];
			if(loc>249){loc=0;}
		}
	}
	else if(ModbusNum==4)
	{

		j=0;
		while(j<250)
		{
			USART_ARR[j++] = USART_ARR4_RX[loc++];
			if(loc>249){loc=0;}
		}
	}
	temp_crc = (USART_ARR[6]<<8) & 0xff00;
	temp_crc = temp_crc | USART_ARR[7];
	temp_crc2 = crc16Master(USART_ARR,6);

	if(temp_crc2 != temp_crc)
	{return 0;}

	for(i=0;i<20;i++){pkt[i]=0;}

	pkt[0] = USART_ARR[0];
	pkt[1] = 0x03;
	R_add = (unsigned int)USART_ARR[2];
	R_add = (((R_add<<8) & 0xff00) | (unsigned int)USART_ARR[3]);

	R_cnt = (unsigned int)USART_ARR[4];
	R_cnt = (((R_cnt<<8) & 0xff00) | (unsigned int)USART_ARR[5]);


	pkt[2] = (unsigned int)(R_cnt*2);

	pkt_cnt=3;
	for(i=R_add;i<(R_add+R_cnt);i++)
	{
		pkt[pkt_cnt++] = (Holding_Reg[i]>>8);
		pkt[pkt_cnt++] = (Holding_Reg[i]);
	}
	Transmission_control_On(ModbusNum);


	for(i=0;i<(3+pkt[2]);i++)
	{
		rs485_byte(ModbusNum,pkt[i]);
	}
	rs485_int(ModbusNum,crc16Master(pkt,(3+pkt[2])));

	Transmission_control_Off(ModbusNum,loc);

	return 1;
#endif
}
unsigned char readInputRegistersSlave(unsigned char x[])
{
	/*
	unsigned char pkt[40],pkt_cnt;
	unsigned int R_add,R_cnt,i;
	if(crc16Slave(x,8)){postTransmissionSlave();return 0;}

	preTransmissionSlave();

	for(i=0;i<20;i++){pkt[i]=0;}
//EEPROM.SlaveNumber
	pkt[0] = EEPROM.SlaveNumber;
	pkt[1] = 0x04;
	R_add = (unsigned int)x[2];
	R_add = (((R_add<<8) & 0xff00) | (unsigned int)x[3]);

	R_cnt = (unsigned int)x[4];
	R_cnt = (((R_cnt<<8) & 0xff00) | (unsigned int)x[5]);

	pkt[2] = (unsigned int)(R_cnt*2);

	pkt_cnt=3;
	for(i=R_add;i<(R_add+R_cnt);i++)
	{
		pkt[pkt_cnt++] = (Holding_Reg[i]>>8);
		pkt[pkt_cnt++] = (Holding_Reg[i]);
	}
	for(i=0;i<(3+pkt[2]);i++)
	{
		rs485_byte(pkt[i]);
	}
	rs485_int(crc16Slave(pkt,(3+pkt[2])));

	postTransmissionSlave();
	*/

	return 1;
}
/*
unsigned char writeSingleCoilSlave(unsigned char x[])
{
	unsigned char pkt[40],i,pkt_cnt,Res0[]={0x00,0x00,0x00,0x00,0x00,0x00,0xFF,0xFF};
	unsigned int R_add,R_cnt;
	if(crc16Slave(x,8)){postTransmissionSlave();return 0;}
	preTransmissionSlave();

	for(i=0;i<20;i++){pkt[i]=0;}
	//EEPROM.SlaveNumber
	pkt[0] = EEPROM.SlaveNumber;
	pkt[1] = 0x05;
	R_add = (unsigned int)x[2];
	R_add = (((R_add<<8) & 0xff00) | (unsigned int)x[3]);

	R_cnt = (unsigned int)x[4];
	R_cnt = (((R_cnt<<8) & 0xff00) | (unsigned int)x[5]);

	pkt[2] = (unsigned int)(R_cnt*2);

	pkt_cnt=3;
	if(R_cnt)
	{
		Res0[R_add]=1;
	}
	else
	{
		Res0[R_add]=0;
	}
	for(i=0;i<8;i++)
	{
		rs485_byte(x[i]);
	}
	rs485_int(crc16Slave(pkt,(3+pkt[2])));

	postTransmissionSlave();

	return 1;
}
*/
unsigned char writeSingleRegisterSlave(unsigned char ModbusNum,unsigned char loc)
{
#ifdef	MODBUS_SLAVE
//	unsigned char pkt[40];
	unsigned char i,j=0;
	unsigned int R_add,Data,temp_crc,temp_crc2;

	if(ModbusNum==1)
	{
		while(j<250)
		{
			USART_ARR[j++] = USART_ARR1_RX[loc++];
			if(loc>249){loc=0;}
		}
	}
	else if(ModbusNum==2)
	{

		j=0;
		while(j<250)
		{
			USART_ARR[j++] = USART_ARR2_RX[loc++];
			if(loc>249){loc=0;}
		}
	}
	else if(ModbusNum==3)
	{

		j=0;
		while(j<250)
		{
			USART_ARR[j++] = USART_ARR3_RX[loc++];
			if(loc>249){loc=0;}
		}
	}
	else if(ModbusNum==4)
	{

		j=0;
		while(j<250)
		{
			USART_ARR[j++] = USART_ARR4_RX[loc++];
			if(loc>249){loc=0;}
		}
	}

	temp_crc = (USART_ARR[6]<<8) & 0xff00;
	temp_crc = temp_crc | USART_ARR[7] ;
	temp_crc2 = crc16Master(USART_ARR,6);

	if(temp_crc2 != temp_crc)
	{
		return 0;
	}
	ModbusWrite = 10;

	R_add = (unsigned int)USART_ARR[2];
	R_add = (((R_add<<8) & 0xff00) | (unsigned int)USART_ARR[3]);

	Data = (unsigned int)USART_ARR[4];
	Data = (((Data<<8) & 0xff00) | (unsigned int)USART_ARR[5]);

	Holding_Reg[R_add]=Data;

	Transmission_control_On(ModbusNum);
	for(i=0;i<8;i++)
	{
		rs485_byte(ModbusNum,USART_ARR[i]);// return same packet include crc
	}
	//rs485_int(ModbusNum,crc16Slave(x,6));

	Transmission_control_Off(ModbusNum,loc);
	SettingArrayWriteFunction();
	return 1;
#endif
}
unsigned char writeMultipleRegistersSlave(unsigned char ModbusNum,unsigned char loc)
{
#ifdef	MODBUS_SLAVE
	unsigned char i,j=0;//,pkt_cnt;
	unsigned int R_add,R_cnt,temp_crc,temp_crc2;

	if(ModbusNum==1)
	{
		while(j<250)
		{
			USART_ARR[j++] = USART_ARR1_RX[loc++];
			if(loc>249){loc=0;}
		}
	}
	if(ModbusNum==2)
	{
		while(j<250)
		{
			USART_ARR[j++] = USART_ARR2_RX[loc++];
			if(loc>249){loc=0;}
		}
	}

	else if(ModbusNum==3)
	{

		j=0;
		while(j<250)
		{
			USART_ARR[j++] = USART_ARR3_RX[loc++];
			if(loc>249){loc=0;}
		}
	}
	else if(ModbusNum==4)
	{

		j=0;
		while(j<250)
		{
			USART_ARR[j++] = USART_ARR4_RX[loc++];
			if(loc>249){loc=0;}
		}
	}

	temp_crc = (USART_ARR[USART_ARR[6]+7]<<8) & 0xff00;
	temp_crc = temp_crc | USART_ARR[USART_ARR[6]+7+1] ;
	temp_crc2 = crc16Master(USART_ARR,(USART_ARR[6]+7));

	if(temp_crc2 != temp_crc)
	{return 0;}

	ModbusWrite = 10;

	R_add = (unsigned int)USART_ARR[2];
	R_add = (((R_add<<8) & 0xff00) | (unsigned int)USART_ARR[3]);

	R_cnt = (unsigned int)USART_ARR[4];
	R_cnt = (((R_cnt<<8) & 0xff00) | (unsigned int)USART_ARR[5]);


	if(MAX_HOLDING_REG > (R_add+R_cnt))
	{
		for(i=0;i<R_cnt;i++)
		{
			Holding_Reg[R_add+i] = (((USART_ARR[7+(i*2)]<<8)&0xff00) | USART_ARR[8+(i*2)]);
		}
	}
	else
	{
		return 0;
	}
	Transmission_control_On(ModbusNum);

	for(i=0;i<6;i++)
	{
		rs485_byte(ModbusNum,USART_ARR[i]);
	}
	rs485_int(ModbusNum,crc16Master(USART_ARR,6));

	Transmission_control_Off(ModbusNum,loc);
	SettingArrayWriteFunction();
	return 1;
#endif
}
////////////////////////////////////////////////////////////////////////////////////////////
/*

unsigned char writeMultipleCoilsSlave(unsigned char x[])
{
	unsigned char filling_array_cnt,pkt[20],Add_arr_bit_loc,Add_arr_loc,i,j,Crc_Cnt,Res0[]={0x11,0x22,0x44,0x88,0x11,0x22,0x44,0x88};
	unsigned int cnt,R_add,R_cnt;
	if(crc16Slave(x,8)){postTransmissionSlave();return 0;}
	preTransmissionSlave();

	for(i=0;i<20;i++){pkt[i]=0;}
//EEPROM.SlaveNumber
	pkt[0] = EEPROM.SlaveNumber;
	pkt[1] = 0x0F;
	R_add = (unsigned int)x[2];
	R_add = (((R_add<<8) & 0xff00) | (unsigned int)x[3]);

	R_cnt = (unsigned int)x[4];
	R_cnt = (((R_cnt<<8) & 0xff00) | (unsigned int)x[5]);

	filling_array_cnt = R_cnt/8;
	if(R_cnt % 8){filling_array_cnt = filling_array_cnt + 1;}

	pkt[2] = filling_array_cnt;
	Crc_Cnt = 3 + filling_array_cnt;

	Add_arr_loc = R_add/8;
	Add_arr_bit_loc = R_add % 8;
	if(Add_arr_bit_loc){Add_arr_loc=Add_arr_loc + 1;}

	for(i=0;i<filling_array_cnt;i++)
	{
		for(j=0;j<8;j++)
		{
			if(Add_arr_bit_loc>8){Add_arr_bit_loc=0;Add_arr_loc++;}
			if(x[7+i] & (0b00000001 << j))
			{
				Res0[Add_arr_loc] = Res0[Add_arr_loc] | (0b00000001 << Add_arr_bit_loc);
			}
			else
			{
				Res0[Add_arr_loc] = Res0[Add_arr_loc] & (~(0b00000001 << Add_arr_bit_loc));
			}
			Add_arr_bit_loc++;
		}
	}
	for(i=0;i<6;i++)
	{
		rs485_byte(x[i]);
	}
	rs485_int(crc16Slave(x,6));

	postTransmissionSlave();

	return 1;
}*/



void modbus1_converterSlave(unsigned char loc)
{
#ifdef	MODBUS_SLAVE

	unsigned char x;
		//x=USART_ARR[0];
		if(loc>248)
		{
			x = USART_ARR1_RX[0];
		}
		else
		{
			x = USART_ARR1_RX[loc+1];
		}
		//if(USART_ARR2[0] == EEPROM.SlaveNumber && EEPROM.SlaveNumber)
		{
			switch(x)
			{
					//case 1:   crc_ok = readCoilsSlave(USART_ARR2);
					//	break;
					//case 2: crc_ok = readDiscreteInputsSlave(USART_ARR2);
					//	break;
					case 3: crc_ok = readHoldingRegistersSlave(1,loc);
						break;
					//case 4: crc_ok = readInputRegistersSlave(USART_ARR2);
					//	break;
					//case 5: crc_ok = writeSingleCoilSlave(modbus_data[modbus_data_loc[i]]);
					//	break;
					case 6: crc_ok = writeSingleRegisterSlave(1,loc);
						break;
					/*case 15: crc_ok = writeMultipleCoilsSlave(modbus_data[modbus_data_loc[i]]);
						break;
					*/
					case 16: crc_ok = writeMultipleRegistersSlave(1,loc);
						break;
			}
		}
//		if(EEPROM.SlaveNumber)
//		{
//			postTransmissionSlave();
//		}
#endif
}
void modbus2_converterSlave(unsigned char loc)
{
#ifdef	MODBUS_SLAVE
unsigned char x;
	//x=USART_ARR[0];
	if(loc==249)
	{
		x = USART_ARR2_RX[0];
	}
	else
	{
		x = USART_ARR2_RX[loc+1];
	}
		//if(USART_ARR[0] == EEPROM.SlaveNumber0 && EEPROM.SlaveNumber0)
		{
			switch(x)
			{
					//case 1:   crc_ok = readCoilsSlave(USART_ARR2);
					//	break;
					//case 2: crc_ok = readDiscreteInputsSlave(USART_ARR2);
					//	break;
					case 3: crc_ok = readHoldingRegistersSlave(2,loc);
						break;
					//case 4: crc_ok = readInputRegistersSlave(USART_ARR2);
					//	break;
					//case 5: crc_ok = writeSingleCoilSlave(modbus_data[modbus_data_loc[i]]);
					//	break;
					case 6: crc_ok = writeSingleRegisterSlave(2,loc);
						break;
					/*case 15: crc_ok = writeMultipleCoilsSlave(modbus_data[modbus_data_loc[i]]);
						break;
					*/
					case 16: crc_ok = writeMultipleRegistersSlave(2,loc);
						break;
			}
		}
#endif
}
void modbus3_converterSlave(unsigned char loc)
{
#ifdef	MODBUS_SLAVE
unsigned char x;
	//x=USART_ARR[0];
	if(loc==249)
	{
		x = USART_ARR3_RX[0];
	}
	else
	{
		x = USART_ARR3_RX[loc+1];
	}
		//if(USART_ARR[0] == EEPROM.SlaveNumber0 && EEPROM.SlaveNumber0)
		{
			switch(x)
			{
					//case 1:   crc_ok = readCoilsSlave(USART_ARR2);
					//	break;
					//case 2: crc_ok = readDiscreteInputsSlave(USART_ARR2);
					//	break;
					case 3: crc_ok = readHoldingRegistersSlave(3,loc);
						break;
					//case 4: crc_ok = readInputRegistersSlave(USART_ARR2);
					//	break;
					//case 5: crc_ok = writeSingleCoilSlave(modbus_data[modbus_data_loc[i]]);
					//	break;
					case 6: crc_ok = writeSingleRegisterSlave(3,loc);
						break;
					/*case 15: crc_ok = writeMultipleCoilsSlave(modbus_data[modbus_data_loc[i]]);
						break;
					*/
					case 16: crc_ok = writeMultipleRegistersSlave(3,loc);
						break;
			}
		}
#endif
}
void modbus4_converterSlave(unsigned char loc)
{
#ifdef	MODBUS_SLAVE
unsigned char x;
	//x=USART_ARR[0];
	if(loc==249)
	{
		x = USART_ARR4_RX[0];
	}
	else
	{
		x = USART_ARR4_RX[loc+1];
	}
		//if(USART_ARR[0] == EEPROM.SlaveNumber0 && EEPROM.SlaveNumber0)
		{
			switch(x)
			{
					//case 1:   crc_ok = readCoilsSlave(USART_ARR2);
					//	break;
					//case 2: crc_ok = readDiscreteInputsSlave(USART_ARR2);
					//	break;
					case 3: crc_ok = readHoldingRegistersSlave(4,loc);
						break;
					//case 4: crc_ok = readInputRegistersSlave(USART_ARR2);
					//	break;
					//case 5: crc_ok = writeSingleCoilSlave(modbus_data[modbus_data_loc[i]]);
					//	break;
					case 6: crc_ok = writeSingleRegisterSlave(4,loc);
						break;
					/*case 15: crc_ok = writeMultipleCoilsSlave(modbus_data[modbus_data_loc[i]]);
						break;
					*/
					case 16: crc_ok = writeMultipleRegistersSlave(4,loc);
						break;
			}
		}
#endif
}
