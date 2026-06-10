/*
 * ModBus.h
 *
 *  Created on: Sep 27, 2022
 *      Author: ADHANET-PLC
 */

#ifndef INC_MODBUS_H_
#define INC_MODBUS_H_



#endif /* INC_MODBUS_H_ */

unsigned int crc16Slave(unsigned char *data, unsigned char size);
void modbus1_converterSlave(unsigned char loc);
void modbus2_converterSlave(unsigned char loc);
void modbus3_converterSlave(unsigned char loc);
void modbus4_converterSlave(unsigned char loc);
unsigned char readCoilsSlave(unsigned char x[]);
unsigned char readDiscreteInputsSlave(unsigned char x[]);
unsigned char writeSingleRegisterSlave(unsigned char ModbusNum,unsigned char loc);
unsigned char readInputRegistersSlave(unsigned char x[]);
unsigned char charwriteSingleCoilSlave(unsigned char x[]);
unsigned char readHoldingRegistersSlave(unsigned char ModbusNum,unsigned char loc);
unsigned char writeMultipleCoilsSlave(unsigned char x[]);
unsigned char writeMultipleRegistersSlave(unsigned char ModbusNum,unsigned char loc);
void rs485_byteSlave(unsigned char x);
void rs485_intSlave(unsigned int x);
void Modbus_data(void);
void modbus_setting(void);
void modbus_data_read(void);
void readHoldingRegistersSlave_Packet_Sending(unsigned char ModbusNum,unsigned char Slave_Address,unsigned int register_address,unsigned char Register_Cnt);
void Transmission_control_On(unsigned char ModbusNum);
void Transmission_control_Off(unsigned char ModbusNum,unsigned char loc);
void Transmission_control_Off_only(unsigned char ModbusNum);

extern unsigned char cuil_data_Slave[],cuil_data_Slave2[],ModbusAddressSlave,crc_ok;
extern unsigned int HoldingReg_Slave[],HoldingReg_Slave2[];

