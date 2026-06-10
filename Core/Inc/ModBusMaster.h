/*
 * ModBus.h
 *
 *  Created on: Sep 27, 2022
 *      Author: ADHANET-PLC
 */

void Modbus_input_data_filter(unsigned char loc);
void readDiscreteInputsMaster_converter(void);
void readHoldingRegistersMaster_converter(unsigned char ModbusNum,unsigned char loc);
void readInputRegistersMaster_converter(void);



unsigned int crc16Master(unsigned char *data, unsigned char size);
void readCoilsMaster(unsigned char ID,unsigned int R_add,unsigned int R_cnt);
void readDiscreteInputsMaster(unsigned char ID,unsigned int R_add,unsigned int R_cnt);
unsigned char readHoldingRegistersMaster(unsigned char ModbusNum,unsigned char ID,unsigned int R_add,unsigned int R_cnt);
unsigned char readInputRegistersMaster(unsigned char ID,unsigned int R_add,unsigned int R_cnt);
unsigned char writeSingleCoilMaster(unsigned char ID,unsigned int R_add,unsigned int R_cnt);
unsigned char writeSingleRegisterMaster(unsigned char ModbusNum,unsigned char ID,unsigned int R_add,unsigned int R_cnt);
unsigned char  writeMultipleCoilsMaster(unsigned char ID,unsigned int R_add,unsigned int R_cnt,unsigned char data[]);
unsigned char  writeMultipleRegistersMaster(unsigned char ModbusNum,unsigned char ID,unsigned int R_add,unsigned char HoldingRegType,unsigned int R_cnt);
unsigned char  readCoilsMaster_converter(void);
//void Modbus_input_data(void);
//void Modbus_input_data0(void);

void Modbus0_input_data_filter(unsigned char loc);
void readHoldingRegistersMaster_converter0(void);
void input_scrial_erase0(void);
void input_scrial_erase(void);
void Modbus_input_data1(void);
void Modbus_input_data2(void);
void Modbus_input_data3(void);
void Modbus_input_data4(void);
void Modbus1_input_data_filter(unsigned char loc);
void Modbus2_input_data_filter(unsigned char loc);
void Modbus3_input_data_filter(unsigned char loc);
void Modbus4_input_data_filter(unsigned char loc);

//void writeSingleRegisterMasterVFD(unsigned char ID,unsigned int R_add,unsigned int R_cnt);



//extern unsigned char ModbusAddressMaster,ModbusDataType,Modbus_timer;
//extern unsigned int ModbusResAddressMaster,ModbusCountMaster;
//
//extern unsigned char cuil_data[],HoldingReg[],cuil_data2[],HoldingReg2[];
//
