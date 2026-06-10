/*
 * ModBus.c
 *
 *  Created on: Sep 27, 2022
 *      Author: ADHANET-PLC
 */
#include "main.h"
#include "ModBusSlave.h"
#include "ModBusMaster.h"
//#include "Standard.h"
#include "variable.h"
//#include "MAIN_PROJECT.h"
//#include "RealTime.h"
#include "DEFINE.h"
#include "function.h"
#include"EEPROM_DATA.h"
//unsigned char cuil_data[20],HoldingReg[50],cuil_data2[20],HoldingReg2[50];

void Delay(unsigned int x)
{
	unsigned long int i;
	for(i=0;i<(50000*x);i++){}
}

unsigned int crc16Master(unsigned char *data, unsigned char size)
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
#ifdef MODBUS_CONTROL
void Modbus_input_data1(void)// display chya slave sathi yach upyog ahe..
{
	unsigned char i=0;
	for(i=0;i<250;i++)
	{
		if(EEPROM.SlaveNumber1)
		{
			if(USART_ARR1_RX[i]==EEPROM.SlaveNumber1)
			{
				if(USART_ARR1_RX[i+1]==0X03 || USART_ARR1_RX[i+1]==0X06 || USART_ARR1_RX[i+1]==0X10)
				{
					modbus1_converterSlave(i);// slave respons
				}
			}
		}
		else
		{
			if(USART_ARR1_RX[i]==ModbusAddressMaster1)
			{
				 if (USART_ARR1_RX[i+1]==0X03 || USART_ARR1_RX[i+1]==0X06 || USART_ARR1_RX[i+1]==0X10)
				 {
					Modbus1_input_data_filter(i);// master responce
				 }
			}
		}
	}
}
void Modbus_input_data2(void)
{
	unsigned char i=0;
	//EEPROM.SlaveNumber2=1;
	for(i=0;i<250;i++)
	{
		if(EEPROM.SlaveNumber2)
		{
			if(USART_ARR2_RX[i]==EEPROM.SlaveNumber2)
			{
				if(USART_ARR2_RX[i+1]==0X03 || USART_ARR2_RX[i+1]==0X06 || USART_ARR2_RX[i+1]==0X10)
				{
					modbus2_converterSlave(i);
				}
			}
		}
		else
		{
			if(USART_ARR2_RX[i]==ModbusAddressMaster2)
			{
				if(USART_ARR2_RX[i+1]==0X03 || USART_ARR2_RX[i+1]==0X06 || USART_ARR2_RX[i+1]==0X10)
				{
							  Modbus2_input_data_filter(i);// master responce
				}

			}
		}
	}

}
void Modbus_input_data3(void)
{
	unsigned char i=0;
	//EEPROM.SlaveNumber2=1;
	for(i=0;i<250;i++)
	{
		if(EEPROM.SlaveNumber3)
		{
			if(USART_ARR3_RX[i]==EEPROM.SlaveNumber3)
			{
				if(USART_ARR3_RX[i+1]==0X03 || USART_ARR3_RX[i+1]==0X06 || USART_ARR3_RX[i+1]==0X10)
				{
					modbus3_converterSlave(i);
				}
			}
		}
		else
		{
			if(USART_ARR3_RX[i]==ModbusAddressMaster3 )
			{
				if(USART_ARR3_RX[i+1]==0X03 || USART_ARR3_RX[i+1]==0X06 || USART_ARR3_RX[i+1]==0X10)
				{
							  Modbus3_input_data_filter(i);// master responce
				}

			}
		}
	}

}
void Modbus_input_data4(void)// display chya slave sathi yach upyog ahe..
{
	unsigned char i=0;
	for(i=0;i<250;i++)
	{
		if(EEPROM.SlaveNumber4)
		{
			if(USART_ARR4_RX[i]==EEPROM.SlaveNumber4)
			{
				if(USART_ARR4_RX[i+1]==0X03 || USART_ARR4_RX[i+1]==0X06 || USART_ARR4_RX[i+1]==0X10)
				{
					modbus4_converterSlave(i);// slave respons
				}
			}
		}
		else
		{
			if(USART_ARR4_RX[i]==ModbusAddressMaster4)
			{
				if(USART_ARR4_RX[i+1]==0X03 || USART_ARR4_RX[i+1]==0X06 || USART_ARR4_RX[i+1]==0X10)
				{
					Modbus4_input_data_filter(i);// master responce
				}
			}
		}
	}
}
#endif
#ifdef MODBUS_CONTROL
void Modbus1_input_data_filter(unsigned char loc)
{

	unsigned char x;
	if(loc>249)
	{
		x= USART_ARR1_RX[0];
	}
	else
	{
		x= USART_ARR1_RX[loc+1];
	}
				 /*if(USART_ARR2[1]==0x01){readCoilsMaster_converter();}
			else if(USART_ARR2[1]==0x02){readDiscreteInputsMaster_converter();}
			else */if(x==0x03){readHoldingRegistersMaster_converter(1,loc);}
//			else if(USART_ARR2[1]==0x04){readInputRegistersMaster_converter();}
//			else if(USART_ARR2[1]==0x05){writeSingleCoilMaster_converter();}
//			else if(USART_ARR2[1]==0x06){writeSingleRegisterMaster_converter();}
//			else if(USART_ARR2[1]==0x0f){writeMultipleCoilsMaster_converter();}
//			else if(USART_ARR2[1]==0x10){writeMultipleRegistersMaster_converter();}
}
void Modbus2_input_data_filter(unsigned char loc)
{

	unsigned char x;
	if(loc>249)
	{
		x= USART_ARR2_RX[0];
	}
	else
	{
		x= USART_ARR2_RX[loc+1];
	}
				 /*if(USART_ARR2[1]==0x01){readCoilsMaster_converter();}
			else if(USART_ARR2[1]==0x02){readDiscreteInputsMaster_converter();}
			else */if(x==0x03){readHoldingRegistersMaster_converter(2,loc);}
//			else if(USART_ARR2[1]==0x04){readInputRegistersMaster_converter();}
//			else if(USART_ARR2[1]==0x05){writeSingleCoilMaster_converter();}
//			else if(USART_ARR2[1]==0x06){writeSingleRegisterMaster_converter();}
//			else if(USART_ARR2[1]==0x0f){writeMultipleCoilsMaster_converter();}
//			else if(USART_ARR2[1]==0x10){writeMultipleRegistersMaster_converter();}

}
void Modbus3_input_data_filter(unsigned char loc)
{

	unsigned char x;
	if(loc>249)
	{
		x= USART_ARR3_RX[0];
	}
	else
	{
		x= USART_ARR3_RX[loc+1];
	}

				 /*if(USART_ARR2[1]==0x01){readCoilsMaster_converter();}
			else if(USART_ARR2[1]==0x02){readDiscreteInputsMaster_converter();}
			else */if(x==0x03){readHoldingRegistersMaster_converter(3,loc);}
//			else if(USART_ARR2[1]==0x04){readInputRegistersMaster_converter();}
//			else if(USART_ARR2[1]==0x05){writeSingleCoilMaster_converter();}
//			else if(USART_ARR2[1]==0x06){writeSingleRegisterMaster_converter();}
//			else if(USART_ARR2[1]==0x0f){writeMultipleCoilsMaster_converter();}
//			else if(USART_ARR2[1]==0x10){writeMultipleRegistersMaster_converter();}

}
void Modbus4_input_data_filter(unsigned char loc)
{

	unsigned char x;
	if(loc>249)
	{
		x= USART_ARR4_RX[0];
	}
	else
	{
		x= USART_ARR4_RX[loc+1];
	}

				 /*if(USART_ARR2[1]==0x01){readCoilsMaster_converter();}
			else if(USART_ARR2[1]==0x02){readDiscreteInputsMaster_converter();}
			else */if(x==0x03){readHoldingRegistersMaster_converter(4,loc);}
//			else if(USART_ARR2[1]==0x04){readInputRegistersMaster_converter();}
//			else if(USART_ARR2[1]==0x05){writeSingleCoilMaster_converter();}
//			else if(USART_ARR2[1]==0x06){writeSingleRegisterMaster_converter();}
//			else if(USART_ARR2[1]==0x0f){writeMultipleCoilsMaster_converter();}
//			else if(USART_ARR2[1]==0x10){writeMultipleRegistersMaster_converter();}
}
#endif
/// coils code OK
/*
void readCoilsMaster(unsigned char ID,unsigned int R_add,unsigned int R_cnt) // only for 20 to 56 decemal address
{
	// starting address 0

	unsigned char data[6];

	preTransmissionMaster();

	data[1]=0x01;ModbusDataType=0x01;
	data[0]=ID;ModbusAddressMaster=ID;
	data[2]=(unsigned char)(R_add>>8);
	data[3]=(unsigned char)(R_add);ModbusResAddressMaster=R_add;
	data[4]=(unsigned char)(R_cnt>>8);
	data[5]=(unsigned char)(R_cnt);ModbusCountMaster=R_cnt;
	rs485_byte(data[0]);
	rs485_byte(data[1]);
	rs485_byte(data[2]);
	rs485_byte(data[3]);
	rs485_byte(data[4]);
	rs485_byte(data[5]);
	rs485_int(crc16Master(data,6));
	postTransmissionMaster();
}
/// readDiscreteInputs coils code OK
void readDiscreteInputsMaster(unsigned char ID,unsigned int R_add,unsigned int R_cnt)// "Read Input Status" This command is requesting the ON/OFF status of discrete inputs # 10197 to 10218
{
// same as  readCoilsMaster starting address 10000
	unsigned char data[6];
	preTransmissionMaster();
	data[1]=0x02;ModbusDataType=0x02;
	data[0]=ID;ModbusAddressMaster=ID;
	data[2]=(unsigned char)(R_add>>8);
	data[3]=(unsigned char)(R_add);ModbusResAddressMaster=R_add;
	data[4]=(unsigned char)(R_cnt>>8);
	data[5]=(unsigned char)(R_cnt);ModbusCountMaster=R_cnt;
	rs485_byte(ID);
	rs485_byte(data[1]);
	rs485_int(R_add);
	rs485_int(R_cnt);
	rs485_int(crc16Master(data,6));
	postTransmissionMaster();
}
*/
//readHoldingRegisters is ok
unsigned char readHoldingRegistersMaster(unsigned char ModbusNum,unsigned char ID,unsigned int R_add,unsigned int R_cnt)
{
#ifdef	MODBUS_MASTER

	unsigned char data[6];
  // read analog input and number of resistor  starting address 40001

		 if(ModbusNum==1){if(Request_Time_out1){return 0;} if(R_add > 4099){ModbusResAddressMaster1=R_add-4100;}else{ModbusResAddressMaster1=R_add;}ModbusAddressMaster1=ID;}
	else if(ModbusNum==2){if(Request_Time_out2){return 0;} if(R_add > 4099){ModbusResAddressMaster2=R_add-4100;}else{ModbusResAddressMaster2=R_add;}ModbusAddressMaster2=ID;}
	else if(ModbusNum==3){if(Request_Time_out3){return 0;} if(R_add > 4099){ModbusResAddressMaster3=R_add-4100;}else{ModbusResAddressMaster3=R_add;}ModbusAddressMaster3=ID;}
	else if(ModbusNum==4){if(Request_Time_out4){return 0;} if(R_add > 4099){ModbusResAddressMaster4=R_add-4100;}else{ModbusResAddressMaster4=R_add;}ModbusAddressMaster4=ID;}

	data[0]=ID;
	data[1]=0x03;
	data[2]=(unsigned char)(R_add>>8);
	data[3]=(unsigned char)(R_add);
	data[4]=(unsigned char)(R_cnt>>8);
	data[5]=(unsigned char)(R_cnt);

	Transmission_control_On(ModbusNum);
	rs485_byte(ModbusNum,ID);
	rs485_byte(ModbusNum,0x03);
	rs485_int(ModbusNum,R_add);
	rs485_int(ModbusNum,R_cnt);
	rs485_int(ModbusNum,crc16Master(data,6));
	Transmission_control_Off(ModbusNum,251);

	if(ModbusNum==1){if(Request_Time_out1==0){Request_Time_out1=timeout_value;}}
	if(ModbusNum==2){if(Request_Time_out2==0){Request_Time_out2=timeout_value;}}
	if(ModbusNum==3){if(Request_Time_out3==0){Request_Time_out3=timeout_value;}}
	if(ModbusNum==4){if(Request_Time_out3==0){Request_Time_out4=timeout_value;}}
	return 1;
#endif
}
/*
//readInputRegisters is ok
void readInputRegistersMaster(unsigned char ID,unsigned int R_add,unsigned int R_cnt)//Force Single Coil
{
	// read analog input  same as readHoldingRegistersMaster and number of resistor  starting address 30001
	unsigned char data[6];
	preTransmissionMaster();
	data[1]=0x04;ModbusDataType=0x04;
	data[0]=ID;ModbusAddressMaster=ID;
	data[2]=(unsigned char)(R_add>>8);
	data[3]=(unsigned char)(R_add);ModbusResAddressMaster=R_add;
	data[4]=(unsigned char)(R_cnt>>8);
	data[5]=(unsigned char)(R_cnt);ModbusCountMaster=R_cnt;
	rs485_byte(ID);
	rs485_byte(data[1]);
	rs485_int(R_add);
	rs485_int(R_cnt);
	rs485_int(crc16Master(data,6));
	postTransmissionMaster();
}
//writeSingleCoil is ok
void writeSingleCoilMaster(unsigned char ID,unsigned int R_add,unsigned int R_cnt)
{
	unsigned char data[6];
	preTransmissionMaster();
	data[1]=0x05;ModbusDataType=0x05;
	data[0]=ID;ModbusAddressMaster=ID;
	data[2]=(unsigned char)(R_add>>8);
	data[3]=(unsigned char)(R_add);ModbusResAddressMaster=R_add;
	data[4]=(unsigned char)(R_cnt>>8);
	data[5]=(unsigned char)(R_cnt);ModbusCountMaster=R_cnt;
	rs485_byte(ID);
	rs485_byte(data[1]);
	rs485_int(R_add);
	if(R_cnt)
	{
		rs485_int(0xff00);
	}
	else
	{
		rs485_int(0x0000);
	}
	rs485_int(crc16Master(data,6));
	postTransmissionMaster();
}
//writeSingleRegister is ok
*/
//#ifdef MODBUS_VFD_CONTROL
//void writeSingleRegisterMasterVFD(unsigned char ID,unsigned int R_add,unsigned int R_cnt)
//{
//	unsigned char data[6];
//	preTransmissionMaster();
//	data[1]=0x06;//ModbusDataType=0x06;
//	data[0]=ID;ModbusAddressMaster=ID;
//	data[2]=(unsigned char)(R_add>>8);
//	data[3]=(unsigned char)(R_add);ModbusResAddressMaster=0;
//	data[4]=(unsigned char)(R_cnt>>8);
//	data[5]=(unsigned char)(R_cnt);//ModbusCountMaster=R_cnt;
//	rs485_byte(1,ID);
//	rs485_byte(1,data[1]);
//	rs485_int(1,R_add);
//	rs485_int(1,R_cnt);
//	rs485_int(1,crc16Master(data,6));
//	postTransmissionMaster();
//}
//#endif
unsigned char writeSingleRegisterMaster(unsigned char ModbusNum,unsigned char ID,unsigned int R_add,unsigned int R_cnt)
{
	unsigned char data[6];


		 if(ModbusNum==1){if(Request_Time_out1){return 0;} if(R_add>4099){ModbusResAddressMaster1=R_add-4100;}else{ModbusResAddressMaster1=R_add;}ModbusAddressMaster1=ID;}
	else if(ModbusNum==2){if(Request_Time_out2){return 0;} if(R_add>4099){ModbusResAddressMaster2=R_add-4100;}else{ModbusResAddressMaster2=R_add;}ModbusAddressMaster2=ID;}
	else if(ModbusNum==3){if(Request_Time_out3){return 0;} if(R_add>4099){ModbusResAddressMaster3=R_add-4100;}else{ModbusResAddressMaster3=R_add;}ModbusAddressMaster3=ID;}
	else if(ModbusNum==4){if(Request_Time_out4){return 0;} if(R_add>4099){ModbusResAddressMaster4=R_add-4100;}else{ModbusResAddressMaster4=R_add;}ModbusAddressMaster4=ID;}

	data[0]=ID;
	data[1]=0x06;
	data[2]=(unsigned char)(R_add>>8);
	data[3]=(unsigned char)(R_add);
	data[4]=(unsigned char)(R_cnt>>8);
	data[5]=(unsigned char)(R_cnt);//ModbusCountMaster=R_cn

	Transmission_control_On(ModbusNum);
	rs485_byte(ModbusNum,ID);
	rs485_byte(ModbusNum,0x06);
	rs485_int(ModbusNum,R_add);
	rs485_int(ModbusNum,R_cnt);
	rs485_int(ModbusNum,crc16Master(data,6));
	Transmission_control_Off(ModbusNum,251);
	if(ModbusNum==1){if(Request_Time_out1==0){Request_Time_out1=timeout_value;}}
	if(ModbusNum==2){if(Request_Time_out2==0){Request_Time_out2=timeout_value;}}
	if(ModbusNum==3){if(Request_Time_out3==0){Request_Time_out3=timeout_value;}}
	if(ModbusNum==4){if(Request_Time_out3==0){Request_Time_out4=timeout_value;}}
	return 1;
}
unsigned char writeMultipleRegistersMaster(unsigned char ModbusNum,unsigned char ID,unsigned int R_add,unsigned char HoldingRegType,unsigned int R_cnt)
{
#ifdef	MODBUS_MASTER
	unsigned char data[250],pkt_cnt;
	unsigned int HR_Address;
	if(R_cnt>120){return 0;}

	 if(ModbusNum==1){if(Request_Time_out1){return 0;} if(R_add>4099){ModbusResAddressMaster1=R_add-4100;}else{ModbusResAddressMaster1=R_add;}ModbusAddressMaster1=ID;}
else if(ModbusNum==2){if(Request_Time_out2){return 0;} if(R_add>4099){ModbusResAddressMaster2=R_add-4100;}else{ModbusResAddressMaster2=R_add;}ModbusAddressMaster2=ID;}
else if(ModbusNum==3){if(Request_Time_out3){return 0;} if(R_add>4099){ModbusResAddressMaster3=R_add-4100;}else{ModbusResAddressMaster3=R_add;}ModbusAddressMaster3=ID;}
else if(ModbusNum==4){if(Request_Time_out4){return 0;} if(R_add>4099){ModbusResAddressMaster4=R_add-4100;}else{ModbusResAddressMaster4=R_add;}ModbusAddressMaster4=ID;}


	data[0]=ID;
	data[1]=0x10;
	data[2]=(unsigned char)(R_add>>8);
	data[3]=(unsigned char)(R_add);

	data[4]=(unsigned char)(R_cnt>>8);
	data[5]=(unsigned char)(R_cnt);
	data[6]=(unsigned char)(R_cnt*2);

	if(R_add>4099){HR_Address=R_add-4100;}else{HR_Address=R_add;}
	pkt_cnt=7;
	for(i=0;i<R_cnt;i++)
	{
		if(HoldingRegType)
		{
			data[pkt_cnt++] = (Holding_Reg1[HR_Address+i]>>8);
			data[pkt_cnt++] = (Holding_Reg1[HR_Address+i]);
		}
		else
		{
			data[pkt_cnt++] = (Holding_Reg[HR_Address+i]>>8);
			data[pkt_cnt++] = (Holding_Reg[HR_Address+i]);
		}
	}
	Transmission_control_On(ModbusNum);
	for(i=0;i<pkt_cnt;i++){rs485_byte(ModbusNum,data[i]);}
	rs485_int(ModbusNum,crc16Master(data,pkt_cnt));
	Transmission_control_Off(ModbusNum,251);

	if(ModbusNum==1){if(Request_Time_out1==0){Request_Time_out1=timeout_value;}}
	if(ModbusNum==2){if(Request_Time_out2==0){Request_Time_out2=timeout_value;}}
	if(ModbusNum==3){if(Request_Time_out3==0){Request_Time_out3=timeout_value;}}
	if(ModbusNum==4){if(Request_Time_out3==0){Request_Time_out4=timeout_value;}}
	return 1;
#endif
}
/*
void writeMultipleCoilsMaster(unsigned char ID,unsigned int R_add,unsigned int R_cnt,unsigned char data[])// byte input
{

	unsigned char pkt[100],pkt_cnt,i;
	preTransmissionMaster();
	pkt[1]=0x0f;ModbusDataType=0x0f;
	pkt[0]=ID;ModbusAddressMaster=ID;
	pkt[2]=(unsigned char)(R_add>>8);
	pkt[3]=(unsigned char)(R_add);ModbusResAddressMaster=R_add;
	pkt[4]=(unsigned char)(R_cnt>>8);
	pkt[5]=(unsigned char)(R_cnt);ModbusCountMaster=R_cnt;
	pkt[6]=(R_cnt/8)+1;
	pkt_cnt=7;
	for(i=0;i<pkt[6];i++)
	{
		//pkt[pkt_cnt++] = (data[i]>>8);
		pkt[pkt_cnt++] = (data[i]);
	}
	for(i=0;i<pkt_cnt;i++)
	{
		rs485_byte(pkt[i]);
	}
	rs485_int(crc16Master(pkt,pkt_cnt));
	postTransmissionMaster();
}
void writeMultipleRegistersMaster(unsigned char ID,unsigned int R_add,unsigned int R_cnt,unsigned int data[])
{

	unsigned char pkt[100],i,pkt_cnt;
	preTransmissionMaster();
	pkt[1]=0x10;ModbusDataType=0x10;
	pkt[0]=ID;ModbusAddressMaster=ID;
	pkt[2]=(unsigned char)(R_add>>8);
	pkt[3]=(unsigned char)(R_add);ModbusResAddressMaster=R_add;
	pkt[4]=(unsigned char)(R_cnt>>8);
	pkt[5]=(unsigned char)(R_cnt);ModbusCountMaster=R_cnt;
	pkt[6]=(unsigned char)(R_cnt*2);

	pkt_cnt=7;

	for(i=0;i<R_cnt;i++)
	{
		pkt[pkt_cnt++] = (data[i]>>8);
		pkt[pkt_cnt++] = (data[i]);
	}
	for(i=0;i<pkt_cnt;i++)
	{
		rs485_byte(pkt[i]);
	}
	rs485_int(crc16Master(pkt,pkt_cnt));
	postTransmissionMaster();
}



void readCoilsMaster_converter(void)
{
	unsigned int temp_crc;
	unsigned char i;
	//ModbusAddressMaster=ID,ModbusDataType;

	//ModbusResAddressMaster=0,ModbusCountMaster=0;

	temp_crc = (USART_ARR2[USART_ARR2[2]+3]<<8) & 0xff00;

	temp_crc = temp_crc | USART_ARR2[USART_ARR2[2]+3+1] ;

	if(crc16Master(USART_ARR2,(USART_ARR2[2]+3)) == temp_crc)
	{
		for(i=0;i<USART_ARR2[2];i++)
		{
			cuil_data[i]=USART_ARR2[3+i];
		}
	}
}
void readDiscreteInputsMaster_converter(void)
{
	unsigned int temp_crc;
	unsigned char i;
	//ModbusAddressMaster=ID,ModbusDataType;

	//ModbusResAddressMaster=0,ModbusCountMaster=0;

	temp_crc = (USART_ARR2[USART_ARR2[2]+3]<<8) & 0xff00;

	temp_crc = temp_crc | USART_ARR2[USART_ARR2[2]+3+1] ;

	if(crc16Master(USART_ARR2,(USART_ARR2[2]+3)) == temp_crc)
	{
		for(i=0;i<USART_ARR2[2];i++)
		{

			cuil_data2[i]=USART_ARR2[3+i];
		}
	}
}
*/
void readHoldingRegistersMaster_converter(unsigned char ModbusNum,unsigned char loc)
{
#ifdef	MODBUS_MASTER
	unsigned int temp_crc,x;
	unsigned char i,j=0;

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
	if(ModbusNum==3)
	{
			while(j<250)
			{
				USART_ARR[j++] = USART_ARR3_RX[loc++];
				if(loc>249){loc=0;}
			}
	}
	if(ModbusNum==4)
	{
			while(j<250)
			{
				USART_ARR[j++] = USART_ARR4_RX[loc++];
				if(loc>249){loc=0;}
			}
	}

	temp_crc = (USART_ARR[USART_ARR[2]+3]<<8) & 0xff00;
	temp_crc = temp_crc | USART_ARR[USART_ARR[2]+4] ;

	if(ModbusResAddressMaster1>=MAX_HOLDING_REG && ModbusNum==1){return;}
	if(ModbusResAddressMaster2>=MAX_HOLDING_REG && ModbusNum==2){return;}
	if(ModbusResAddressMaster3>=MAX_HOLDING_REG && ModbusNum==3){return;}
	if(ModbusResAddressMaster4>=MAX_HOLDING_REG && ModbusNum==4){return;}

	//if(crc16Master(USART_ARR,(USART_ARR[2]+3)) == temp_crc)
	x = crc16Master(USART_ARR,(USART_ARR[2]+3));
	if(x == temp_crc)
	{
		j=0;
		for(i=0;i<USART_ARR[2];i++)
		{
			if(ModbusNum==1)
			{
				Holding_Reg[ModbusResAddressMaster1 + j++]=((USART_ARR[3+i]<<8)|USART_ARR[4+i]);
			}
			if(ModbusNum==2)
			{
				Holding_Reg[ModbusResAddressMaster2 + j++]=((USART_ARR[3+i]<<8)|USART_ARR[4+i]);
			}
			if(ModbusNum==3)
			{
				Holding_Reg[ModbusResAddressMaster3 + j++]=((USART_ARR[3+i]<<8)|USART_ARR[4+i]);
			}
			if(ModbusNum==4)
			{
				Holding_Reg[ModbusResAddressMaster4 + j++]=((USART_ARR[3+i]<<8)|USART_ARR[4+i]);
			}
			i++;
		}
	}
	else
	{
		return;
	}
	if(ModbusNum==1)
	{
		for(i=0;i<250;i++)
		{
			USART_ARR1_RX[i]=0;
		}
		Request_Time_out1=0;
		Uart1RedefineTimer = 0;
	}
	else if(ModbusNum==2)
	{
		for(i=0;i<250;i++)
		{
			USART_ARR2_RX[i]=0;
		}
		Request_Time_out2=0;
		Uart2RedefineTimer = 0;
	}
	else if(ModbusNum==3)
	{
		for(i=0;i<250;i++)
		{
			USART_ARR3_RX[i]=0;
		}
		Request_Time_out3=0;
		Uart3RedefineTimer = 0;
	}
	else if(ModbusNum==4)
	{
		for(i=0;i<250;i++)
		{
			USART_ARR4_RX[i]=0;
		}
		Request_Time_out4=0;
		Uart4RedefineTimer = 0;
	}
	SettingArrayWriteFunction();
	//else{USART_ARR_RX[loc]=0;}
#endif
}
#ifdef MODBUS_CONTROL
//void readHoldingRegistersMaster_converter0(void)
//{
//	unsigned int temp_crc;
//	unsigned char i;
//	//ModbusAddressMaster=ID,ModbusDataType;
//
//	//ModbusResAddressMaster=0,ModbusCountMaster=0;
//
//	UartRedefineTimer=0;
//
//	temp_crc = (USART_ARR[USART_ARR[2]+3]<<8) & 0xff00;
//
//	temp_crc = temp_crc | USART_ARR[USART_ARR[2]+3+1] ;
//
//#ifdef DISPLAY_ADDRESS
//	if(ModbusResAddressMaster0>4100){ModbusResAddressMaster0 = ModbusResAddressMaster0 - 4100;}
//	else{ModbusResAddressMaster0 = 400 + ModbusResAddressMaster0;}
//#endif
//
//	if(crc16Master(USART_ARR,(USART_ARR[2]+3)) == temp_crc)
//	{
//		//rs485_byte(0,USART_ARR[2]);rs485_int(0,ModbusResAddressMaster0);rs485_byte(0,0);rs485_byte(0,0);
//		UartRedefineTimer=0;
//		for(i=0;i<USART_ARR[2];i++)
//		{
//			Holding_Reg[ModbusResAddressMaster0 + i]=((USART_ARR[3+i]<<8)|USART_ARR[3+i+1]);
//			i++;
//			//rs485_byte(0,Holding_Reg[ModbusResAddressMaster0]);
//		}
//	}
////	if(ModbusResAddressMaster0==71){
////	rs485_int(0,1);rs485_int(0,Holding_Reg[71]);rs485_int(0,2);
////	}
//}
#endif
//void readHoldingRegistersMaster_converter0(void)
//{
//	unsigned int temp_crc;
//	unsigned char i;
//
//	temp_crc = (USART_ARR[5]<<8) & 0xff00;
//	temp_crc = temp_crc | USART_ARR[9] ;
//
//	if(ModbusResAddressMaster0>4100){ModbusResAddressMaster0 = ModbusResAddressMaster0 - 4100;}
//	else{ModbusResAddressMaster0 = 400 + ModbusResAddressMaster0;}
//
//	//if(crc16Master(USART_ARR,(USART_ARR[2]+3)) == temp_crc)
//	if(crc16Master(USART_ARR,5) == temp_crc)
//	{
//		Holding_Reg[ModbusResAddressMaster0]=((USART_ARR[3]<<8)|USART_ARR[4]);
//		for(i=0;i<250;i++)
//		{
//			USART_ARR_RX[i++]=0;
//		}
//	}
//}
/*
void readInputRegistersMaster_converter(void)
{
	unsigned int temp_crc;
	unsigned char i;


	temp_crc = (USART_ARR2[USART_ARR2[2]+3]<<8) & 0xff00;

	temp_crc = temp_crc | USART_ARR2[USART_ARR2[2]+3+1] ;

	if(crc16Master(USART_ARR2,(USART_ARR2[2]+3)) == temp_crc)
	{
		for(i=0;i<USART_ARR2[2];i++)
		{
			HoldingReg2[i]=USART_ARR2[3+i];
		}
	}
}
*/
