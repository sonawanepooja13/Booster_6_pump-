

/*
 * MAIN_PROJECT.c
 *
 *  Created on: Oct 19, 2022
 *      Author: ADHANET-PLC
 *
 *
 *      last update date - 1/3/23
 */

#ifndef SRC_MAIN_PROJECT_C_
#define SRC_MAIN_PROJECT_C_



#endif /* SRC_MAIN_PROJECT_C_ */


#include "main.h"
#include "Digital_Input.h"
#include "ModBusSlave.h"
#include "ModBusMaster.h"
#include "Voltage&Current.h"
#include "Standard.h"
#include"FaultDetection.h"
#include"FaultCorrection.h"
#include "Sequence.h"
#include"Digital_Input.h"
#include "MotorOnOff.h"
#include <stdio.h>
#include "FLASH_SECTOR_F4.h"
#include "variable.h"
#include "MAIN_PROJECT.h"
#include "Analog_IO.h"
#include "setting_data.h"
#include "RealTime.h"
#include "AUTOSET.h"
#include "DEFINE.h"
#include "DATA.h"
#include "function.h"
#include "Digital_output.h"
#include"EEPROM_DATA.h"
extern UART_HandleTypeDef huart2;
//extern IWDG_HandleTypeDef hiwdg;
void WDOG_RELOAD(void)
{
	//HAL_IWDG_Refresh(&hiwdg);
}
/*******************************************BOOSTER Pump System**************************/
#ifdef BOOSTER_PUMP_SYSTEM

void loop(void)
{
	unsigned int i;
	unsigned char vc_timer_cnt=0;

	Relay_default_set();
	//for(i=0;i<5;i++){sdadc_read();}
	init_eeprom_setting();
	Modbus_data();
	//modbus_data_read();

	//fix_default_value();
	Holding_Reg[126]=0;
	for(i=0;i<350;i++)
	{
		Holding_Reg[i]=0;
	}

#ifdef RUN_MOD
	for(i=0;i<30;i++)
#endif
	{

#ifdef MODBUS_VFD_CONTROL
		VFD_Control_Function();
#endif
		RYB_Voltage_Current_Detector();
		sdadc_read();
		  //Modbus_input_data();
#ifdef MODBUS_CONTROL
		  Modbus_input_data0();
		  Modbus_input_data1();
#endif

#ifdef JSON
		TFT_send_data();
#endif

		HAL_IWDG_Refresh(&hiwdg);

#ifdef MultiVFD
		DAC_VARx=0;
		VFD_ON[1]=0;VFD_ON[2]=0;VFD_ON[3]=0;VFD_ON[4]=0;
#endif
	}



	postTransmissionSlave();
	//ACTION_send=0;
	Data_Send_timer=0;
	Json_Setting=1;// send all setting to display and interrnet

	MOTOR_VFD_FAULT_TYPE =0;

	EEPROM.SlaveNumber0=91;
	globel_cnt=0;
	while(1)
	{
		fix_default_value();
		HMi_setting_hold_flag=1;
		HAL_IWDG_Refresh(&hiwdg);


		Uart_init();
		//EEPROM.NXT_DELAY=0;
		//EEPROM.NEXT_filling_time=0;

		// EEPROM.Artifical_Intigal=0;
		EEPROM.VFD_On_Delay=10;
		EEPROM.VFD_Off_Delay=0;
		EEPROM.ANDI=1;

		//EEPROM.DEFAULT_Sending_Timer_Value=2;
		//EEPROM.SlaveNumber=0X11;


		if(EEPROM.TOM==3){spp=1;}else{spp=0;}
		vc_timer_cnt++;
		if(vc_timer_cnt>VoltagCurrentDetectionDelayTime)
		{
			vc_timer_cnt=0;
			StopModbus=1;
			RYB_Voltage_Current_Detector();
			StopModbus=0;
		}
		sdadc_read();
		if(VoltagCurrentDetectionDelayTime<10)
		{
			sdadc_read();sdadc_read();sdadc_read();
		}
		Read_Din();

//#ifdef MultiVFD
		//EEPROM.Multy_Vfd = 2;
//#endif
#ifdef MODBUS_VFD_CONTROL
//		VFD_Control_Function();
#endif



		{
			  //AutoS	etFunction();
			  Modbus_data();
#ifndef MODBUS_CONTROL_RTC
			  //Modbus_input_data();
#ifdef MODBUS_CONTROL
			  //Modbus_input_data0();
#endif
#endif
			  power_fault();
			  power_check();
			  Same_Automatic();
//			  if(AM)
			  {

	#ifdef CODE01
				  arr_controller();//secuquencer arrange
	#endif
				  ADC_ACTUATOR_STATUS();//analog and digital input test
				  MOTOR_STATUS_THROUGH_CONTORL();//actual
				  MOTOR_Current_fault_test();//test motor is running
				  MOTOR_fault_action();//if fault then off that motor
				  //save_setting();
				  current_fault_currecton();// oc uc timer function

			  }
		}
#ifdef JSON
		HAL_IWDG_Refresh(&hiwdg);
		TFT_send_data();
		TFT_JSON_Receive();
#endif
		if(WriteEEPROM==1)
		{
			ModbusWrite=0;Holding_Reg[126]=0;
			Json_Setting=1;
			Data_Send_timer = 0;
			if(write_cnt<200){write_cnt++;Write_eeprom_setting();}
		}
	}
}
void ManulaMode(void)
{
			RL[9]=OFF;RL[9]=OFF;
			RL[5]=OFF;RL[6]=OFF;RL[7]=OFF;RL[8]=OFF;
			motor_onoff(1,0);
			motor_onoff(2,0);
			motor_onoff(3,0);
			motor_onoff(4,0);
}
#endif
/*******************************************STP SYSTEM**************************/
#ifdef STP_SYSTEM
void loop(void)
{
	unsigned int i;
	unsigned char vc_timer_cnt=0;

	Relay_default_set();
	//for(i=0;i<5;i++){sdadc_read();}
	init_eeprom_setting();
	Modbus_data();
	//modbus_data_read();

	//fix_default_value();
	Holding_Reg[126]=0;
	for(i=0;i<350;i++)
	{
		Holding_Reg[i]=0;
	}

#ifdef RUN_MOD
	for(i=0;i<30;i++)
#endif
	{

#ifdef MODBUS_VFD_CONTROL
		VFD_Control_Function();
#endif
		RYB_Voltage_Current_Detector();
		sdadc_read();
		  Modbus_input_data();
#ifdef MODBUS_CONTROL
		  Modbus_input_data0();
		  Modbus_input_data();
#endif

#ifdef JSON
		TFT_send_data();
#endif

		HAL_IWDG_Refresh(&hiwdg);

#ifdef MultiVFD
		DAC_VARx=0;
		VFD_ON[1]=0;VFD_ON[2]=0;VFD_ON[3]=0;VFD_ON[4]=0;
#endif
	}



	postTransmissionSlave();
	//ACTION_send=0;
	Data_Send_timer=0;
	Json_Setting=1;// send all setting to display and interrnet

	MOTOR_VFD_FAULT_TYPE =0;

	EEPROM.SlaveNumber0=91;
	globel_cnt=0;
	while(1)
	{
		fix_default_value();
		HMi_setting_hold_flag=1;
		HAL_IWDG_Refresh(&hiwdg);


		Uart_init();
		//EEPROM.NXT_DELAY=0;
		//EEPROM.NEXT_filling_time=0;

		// EEPROM.Artifical_Intigal=0;
		EEPROM.VFD_On_Delay=10;
		EEPROM.VFD_Off_Delay=0;

		EEPROM.DEFAULT_Sending_Timer_Value=2;
		//EEPROM.SlaveNumber=0X11;


		if(EEPROM.TOM==3){spp=1;}else{spp=0;}
		vc_timer_cnt++;
		if(vc_timer_cnt>VoltagCurrentDetectionDelayTime)
		{
			vc_timer_cnt=0;
			StopModbus=1;
			RYB_Voltage_Current_Detector();
			StopModbus=0;
		}
		sdadc_read();
		if(VoltagCurrentDetectionDelayTime<10)
		{
			sdadc_read();sdadc_read();sdadc_read();
		}
		Read_Din();

//#ifdef MultiVFD
		//EEPROM.Multy_Vfd = 2;
//#endif
#ifdef MODBUS_VFD_CONTROL
//		VFD_Control_Function();
#endif



		{
			  //AutoS	etFunction();
			  Modbus_data();
#ifndef MODBUS_CONTROL_RTC
			  Modbus_input_data();
#ifdef MODBUS_CONTROL
			  Modbus_input_data0();
#endif
#endif
			  power_fault();
			  power_check();
			  Same_Automatic();
//			  if(AM)
			  {

	#ifdef CODE01
				  arr_controller();//secuquencer arrange
	#endif
				  ADC_ACTUATOR_STATUS();//analog and digital input test
				  MOTOR_STATUS_THROUGH_CONTORL();//actual
				  MOTOR_Current_fault_test();//test motor is running
				  MOTOR_fault_action();//if fault then off that motor
				  //save_setting();
				  current_fault_currecton();// oc uc timer function
			  }
		}
#ifdef JSON
		HAL_IWDG_Refresh(&hiwdg);
		TFT_send_data();
		TFT_JSON_Receive();
#endif
		if(WriteEEPROM==1)
		{
			ModbusWrite=0;Holding_Reg[126]=0;
			Json_Setting=1;
			Data_Send_timer = 0;
			if(write_cnt<200){write_cnt++;Write_eeprom_setting();}
		}
	}
}
void ManulaMode(void)
{
			RL[9]=OFF;RL[9]=OFF;
			RL[5]=OFF;RL[6]=OFF;RL[7]=OFF;RL[8]=OFF;
			motor_onoff(1,0);
			motor_onoff(2,0);
			motor_onoff(3,0);
			motor_onoff(4,0);
}
#endif

/*******************************************OZONE**************************/
#ifdef OZONE
void loop(void)
{
	unsigned int i;
	unsigned char vc_timer_cnt=0;

	Relay_default_set();
	//for(i=0;i<5;i++){sdadc_read();}
	init_eeprom_setting();
	Modbus_data();
	//modbus_data_read();

	//fix_default_value();
	Holding_Reg[126]=0;
	for(i=0;i<350;i++)
	{
		Holding_Reg[i]=0;
	}

#ifdef RUN_MOD
	for(i=0;i<30;i++)
#endif
	{

#ifdef MODBUS_VFD_CONTROL
		VFD_Control_Function();
#endif
		RYB_Voltage_Current_Detector();
		sdadc_read();
		  Modbus_input_data();
#ifdef MODBUS_CONTROL
		  Modbus_input_data0();
		  Modbus_input_data();
#endif

#ifdef JSON
		TFT_send_data();
#endif

		HAL_IWDG_Refresh(&hiwdg);

#ifdef MultiVFD
		DAC_VARx=0;
		VFD_ON[1]=0;VFD_ON[2]=0;VFD_ON[3]=0;VFD_ON[4]=0;
#endif
	}



	postTransmissionSlave();
	//ACTION_send=0;
	Data_Send_timer=0;
	Json_Setting=1;// send all setting to display and interrnet

	MOTOR_VFD_FAULT_TYPE =0;

	EEPROM.SlaveNumber0=91;
	globel_cnt=0;
	while(1)
	{
		fix_default_value();
		HMi_setting_hold_flag=1;
		HAL_IWDG_Refresh(&hiwdg);

		Uart_init();
		//EEPROM.NXT_DELAY=0;
		//EEPROM.NEXT_filling_time=0;

		// EEPROM.Artifical_Intigal=0;
		EEPROM.VFD_On_Delay=10;
		EEPROM.VFD_Off_Delay=0;

		EEPROM.DEFAULT_Sending_Timer_Value=2;
		//EEPROM.SlaveNumber=0X11;


		if(EEPROM.TOM==3){spp=1;}else{spp=0;}
		vc_timer_cnt++;
		if(vc_timer_cnt>VoltagCurrentDetectionDelayTime)
		{
			vc_timer_cnt=0;
			StopModbus=1;
			RYB_Voltage_Current_Detector();
			StopModbus=0;
		}
		sdadc_read();
		if(VoltagCurrentDetectionDelayTime<10)
		{
			sdadc_read();sdadc_read();sdadc_read();
		}
		Read_Din();

//#ifdef MultiVFD
		//EEPROM.Multy_Vfd = 2;
//#endif
#ifdef MODBUS_VFD_CONTROL
//		VFD_Control_Function();
#endif



		{
			  //AutoS	etFunction();
			  Modbus_data();
#ifndef MODBUS_CONTROL_RTC
			  Modbus_input_data();
#ifdef MODBUS_CONTROL
			  Modbus_input_data0();
#endif
#endif
			  power_fault();
			  power_check();
			  Same_Automatic();
//			  if(AM)
			  {

	#ifdef CODE01
				  arr_controller();//secuquencer arrange
	#endif
				  ADC_ACTUATOR_STATUS();//analog and digital input test
				  MOTOR_STATUS_THROUGH_CONTORL();//actual
				  MOTOR_Current_fault_test();//test motor is running
				  MOTOR_fault_action();//if fault then off that motor
				  //save_setting();
				  current_fault_currecton();// oc uc timer function
			  }
		}
#ifdef JSON
		HAL_IWDG_Refresh(&hiwdg);
		TFT_send_data();
		TFT_JSON_Receive();
#endif
		if(WriteEEPROM==1)
		{
			ModbusWrite=0;Holding_Reg[126]=0;
			Json_Setting=1;
			Data_Send_timer = 0;
			if(write_cnt<200){write_cnt++;Write_eeprom_setting();}
		}
	}
}
void ManulaMode(void)
{
			RL[9]=OFF;RL[9]=OFF;
			RL[5]=OFF;RL[6]=OFF;RL[7]=OFF;RL[8]=OFF;
			motor_onoff(1,0);
			motor_onoff(2,0);
			motor_onoff(3,0);
			motor_onoff(4,0);
}
#endif

/*******************************************STP SYSTEM**************************/
#ifdef STP_SYSTEM
void loop(void)
{
	unsigned int i;
	unsigned char vc_timer_cnt=0;

	Relay_default_set();
	//for(i=0;i<5;i++){sdadc_read();}
	init_eeprom_setting();
	Modbus_data();
	//modbus_data_read();

	//fix_default_value();
	Holding_Reg[126]=0;
	for(i=0;i<350;i++)
	{
		Holding_Reg[i]=0;
	}

#ifdef RUN_MOD
	for(i=0;i<30;i++)
#endif
	{

#ifdef MODBUS_VFD_CONTROL
		VFD_Control_Function();
#endif
		RYB_Voltage_Current_Detector();
		sdadc_read();
		  Modbus_input_data();
#ifdef MODBUS_CONTROL
		  Modbus_input_data0();
		  Modbus_input_data();
#endif

#ifdef JSON
		TFT_send_data();
#endif

		HAL_IWDG_Refresh(&hiwdg);

#ifdef MultiVFD
		DAC_VARx=0;
		VFD_ON[1]=0;VFD_ON[2]=0;VFD_ON[3]=0;VFD_ON[4]=0;
#endif
	}

	postTransmissionSlave();
	//ACTION_send=0;
	Data_Send_timer=0;
	Json_Setting=1;// send all setting to display and interrnet

	MOTOR_VFD_FAULT_TYPE =0;

	EEPROM.SlaveNumber0=91;
	globel_cnt=0;
	while(1)
	{
		fix_default_value();
		HMi_setting_hold_flag=1;
		HAL_IWDG_Refresh(&hiwdg);

		Uart_init();
		//EEPROM.NXT_DELAY=0;
		//EEPROM.NEXT_filling_time=0;

		// EEPROM.Artifical_Intigal=0;
		EEPROM.VFD_On_Delay=10;
		EEPROM.VFD_Off_Delay=0;

		EEPROM.DEFAULT_Sending_Timer_Value=2;
		//EEPROM.SlaveNumber=0X11;


		if(EEPROM.TOM==3){spp=1;}else{spp=0;}
		vc_timer_cnt++;
		if(vc_timer_cnt>VoltagCurrentDetectionDelayTime)
		{
			vc_timer_cnt=0;
			StopModbus=1;
			RYB_Voltage_Current_Detector();
			StopModbus=0;
		}
		sdadc_read();
		if(VoltagCurrentDetectionDelayTime<10)
		{
			sdadc_read();sdadc_read();sdadc_read();
		}
		Read_Din();

//#ifdef MultiVFD
		//EEPROM.Multy_Vfd = 2;
//#endif
#ifdef MODBUS_VFD_CONTROL
//		VFD_Control_Function();
#endif



		{
			  //AutoS	etFunction();
			  Modbus_data();
#ifndef MODBUS_CONTROL_RTC
			  Modbus_input_data();
#ifdef MODBUS_CONTROL
			  Modbus_input_data0();
#endif
#endif
			  power_fault();
			  power_check();
			  Same_Automatic();
//			  if(AM)
			  {

	#ifdef CODE01
				  arr_controller();//secuquencer arrange
	#endif
				  ADC_ACTUATOR_STATUS();//analog and digital input test
				  MOTOR_STATUS_THROUGH_CONTORL();//actual
				  MOTOR_Current_fault_test();//test motor is running
				  MOTOR_fault_action();//if fault then off that motor
				  //save_setting();
				  current_fault_currecton();// oc uc timer function
			  }
		}
#ifdef JSON
		HAL_IWDG_Refresh(&hiwdg);
		TFT_send_data();
		TFT_JSON_Receive();
#endif
		if(WriteEEPROM==1)
		{
			ModbusWrite=0;Holding_Reg[126]=0;
			Json_Setting=1;
			Data_Send_timer = 0;
			if(write_cnt<200){write_cnt++;Write_eeprom_setting();}
		}
	}
}
void ManulaMode(void)
{
			RL[9]=OFF;RL[9]=OFF;
			RL[5]=OFF;RL[6]=OFF;RL[7]=OFF;RL[8]=OFF;
			motor_onoff(1,0);
			motor_onoff(2,0);
			motor_onoff(3,0);
			motor_onoff(4,0);
}
#endif

/*******************************************BMS******************************************/
#ifdef BMS
void loop(void)
{
	unsigned int i;
	unsigned char vc_timer_cnt=0;


	//Flash_Write_NUM(0x080E0000, myVal);  // write to sector 11
	//readVal = Flash_Read_NUM(0x080E0000);


	//Flash_Read_Data(0x080E0000, (uint32_t *)Holding_Reg, 3);


	//Relay_default_set();
	init_eeprom_setting();
	//Write_eeprom_setting();

	Holding_Reg[126]=0;
	for(i=0;i<350;i++){Holding_Reg[i]=0;}
	//HAL_IWDG_Refresh(&hiwdg);

	Data_Send_timer=0;
	Json_Setting=1;
	MOTOR_VFD_FAULT_TYPE =0;
	globel_cnt=0;
	HAL_GPIO_WritePin(MOD1CON_GPIO_Port,MOD1CON_Pin,GPIO_PIN_RESET);
	Transmission_control_Off(1,0);Transmission_control_Off(2,0);Transmission_control_Off(3,0);Transmission_control_Off(4,0);

	HAL_Delay(2000);
	CT_senter_Set=1;
	while(1)
	{
		EEPROM.SlaveNumber1=1;EEPROM.SlaveNumber2=1;EEPROM.SlaveNumber3=1;EEPROM.SlaveNumber4=1;


		SPI3_Send_Data();

		//fix_default_value();
		Uart_init();

		//HAL_UART_Transmit_DMA(&huart2, USART_ARR2_TX, 250);

		if(EEPROM.TOM==3){spp=1;}else{spp=0;}


		{
			vc_timer_cnt=0;
			StopModbus=1;
#ifdef OLD_ADC
			RYB_Voltage_Current_Detector();
#endif
			//read_adc_value();
			VoltageAndCurrent_parameter_calculator();
			StopModbus=0;
		}
		Read_Din();
		relay_control();
		{
			  Modbus_data();
			  power_fault();
			  power_check();
		}

		if(WriteEEPROM==1)
		{
			WriteEEPROM=0;ModbusWrite=0;//Holding_Reg[126]=0;
			Holding_Reg[131]++;
			Write_eeprom_setting();
			//Json_Setting=1;
			//Data_Send_timer = 0;
			//if(write_cnt<200){write_cnt++;Write_eeprom_setting();}
		}
	}

}
#endif

/*******************************************BMS******************************************/
#ifdef MBBR_PLANT
void loop(void)
{
//	unsigned int i;

//	RL_1=OFF;RL_2=OFF;RL_3=OFF;RL_4=OFF;RL_5=OFF;RL_6=OFF;RL_7=OFF;RL_8=OFF;RL_9=OFF;RL_10=OFF;RL_11=OFF;RL_12=OFF;RL_13=OFF;RL_14=OFF;RL_15=OFF;

	relay_control();

//	init_eeprom_setting();
//	Startup();

//	for(i=0;i<350;i++){Holding_Reg[i]=0;}

	globel_cnt=0;
	HAL_GPIO_WritePin(MOD1CON_GPIO_Port,MOD1CON_Pin,GPIO_PIN_RESET);
	Transmission_control_Off(1,0);Transmission_control_Off(2,0);Transmission_control_Off(3,0);Transmission_control_Off(4,0);

//	HAL_Delay(200);
	CT_senter_Set=1;
	Main_init();
	while(1)
	{

		SPI3_Send_Data();


		EEPROM.SlaveNumber4=1;

		//fix_default_value();
		Uart_init();

		if(EEPROM.TOM==3){spp=1;}else{spp=0;}

//		VoltageAndCurrent_parameter_calculator();
		power_fault();
		power_check();
#ifdef SEQUENCER
		  arr_controller();//secuquencer arrange
#endif
#ifdef AutoManualACT_DACT
		  ADC_ACTUATOR_STATUS();//analog and digital input test
#endif
		  //STP_Pump_Control();
#ifdef Motor_ONOFF_Control
		  MOTOR_STATUS_THROUGH_CONTORL();//actual
#endif
#ifdef Current_Fault_Test
		  MOTOR_Current_fault_test();//test motor is running
#endif

#ifdef Current_Fault_Action_currention
		  MOTOR_fault_action();//if fault then off that motor
		  current_fault_currecton();// oc uc timer function
#endif

		  BMS_AUTO_MODE();
		  polling();

//		  //HAL_IWDG_Refresh(&hiwdg);

	}

}
#endif



#ifdef BMS_NEW
void loop(void)
{
	unsigned int i;

	RL_1=OFF;RL_2=OFF;RL_3=OFF;RL_4=OFF;RL_5=OFF;RL_6=OFF;RL_7=OFF;RL_8=OFF;RL_9=OFF;RL_10=OFF;RL_11=OFF;RL_12=OFF;RL_13=OFF;RL_14=OFF;RL_15=OFF;

	relay_control();

	init_eeprom_setting();
	Startup();

	for(i=0;i<350;i++){Holding_Reg[i]=0;}

	globel_cnt=0;
	HAL_GPIO_WritePin(MOD1CON_GPIO_Port,MOD1CON_Pin,GPIO_PIN_RESET);
	Transmission_control_Off(1,0);Transmission_control_Off(2,0);Transmission_control_Off(3,0);Transmission_control_Off(4,0);

	HAL_Delay(200);
	CT_senter_Set=1;
	Main_init();
	while(1)
	{

		SPI3_Send_Data();

		EEPROM.SlaveNumber4=1;

		//fix_default_value();
		Uart_init();

		if(EEPROM.TOM==3){spp=1;}else{spp=0;}

		VoltageAndCurrent_parameter_calculator();
		power_fault();
		power_check();
#ifdef SEQUENCER
		  arr_controller();//secuquencer arrange
#endif
#ifdef AutoManualACT_DACT
		  ADC_ACTUATOR_STATUS();//analog and digital input test
#endif
		  //STP_Pump_Control();
#ifdef Motor_ONOFF_Control
		  MOTOR_STATUS_THROUGH_CONTORL();//actual
#endif
#ifdef Current_Fault_Test
		  MOTOR_Current_fault_test();//test motor is running
#endif

#ifdef Current_Fault_Action_currention
		  MOTOR_fault_action();//if fault then off that motor
		  current_fault_currecton();// oc uc timer function
#endif

		  BMS_AUTO_MODE();
		  polling();

//		  //HAL_IWDG_Refresh(&hiwdg);

	}

}
#endif


#ifdef SBR_STP_SYSTEM
void loop(void)
{
	unsigned int i;
	Relay_default_set();
	init_eeprom_setting();
	for(i=0;i<MAX_HOLDING_REG;i++)
	{
		Holding_Reg[i]=0;
	}
	Modbus_data();
	Holding_Reg[126]=0;


#ifdef RUN_MOD
	for(i=0;i<30;i++)
#endif
	{
		RYB_Voltage_Current_Detector();
		sdadc_read();

#ifdef JSON
		TFT_send_data();
#endif
		HAL_IWDG_Refresh(&hiwdg);
	}
	postTransmissionSlave();
	Data_Send_timer=0;
	Json_Setting=1;// send all setting to display and interrnet
	MOTOR_VFD_FAULT_TYPE =0;
	EEPROM.SlaveNumber0=91;
	globel_cnt=0;
	while(1)
	{
		continue_fix_code();

		{
			if(volt_fault==0)
			{
				RL[9]=0;
				RL[11]=0;
			}
			else
			{
				RL[9]=1;
				RL[11]=1;
			}
			  Modbus_data();

			  power_fault();
			  power_check();

			  arr_controller();//secuquencer arrange
			  ADC_ACTUATOR_STATUS();//analog and digital input test

			  STP_Pump_Control();

			  MOTOR_STATUS_THROUGH_CONTORL();//actual
			  MOTOR_Current_fault_test();//test motor is running
			  MOTOR_fault_action();//if fault then off that motor
			  current_fault_currecton();// oc uc timer function
		}

#ifdef JSON
		HAL_IWDG_Refresh(&hiwdg);
		TFT_send_data();
		TFT_JSON_Receive();
#endif
		if(WriteEEPROM==1)
		{
			ModbusWrite=0;Holding_Reg[126]=0;
			Json_Setting=1;
			Data_Send_timer = 0;
			if(write_cnt<200){write_cnt++;Write_eeprom_setting();}
		}
	}
}

#ifdef STP_8PUMP_CC
#endif

void continue_fix_code(void)
{
	static unsigned char vc_timer_cnt=0;


//	if(WriteEEPROM==1)
//	{
//		ModbusWrite=0;Holding_Reg[126]=0;
//		Json_Setting=1;
//		Data_Send_timer = 0;
//		if(write_cnt<200){write_cnt++;Write_eeprom_setting();}
//	}

	fix_default_value();
	HMi_setting_hold_flag=1;
	HAL_IWDG_Refresh(&hiwdg);
	Uart_init();
	EEPROM.VFD_On_Delay=10;
	EEPROM.VFD_Off_Delay=0;
	//EEPROM.DEFAULT_Sending_Timer_Value=2;
	if(EEPROM.TOM==3){spp=1;}else{spp=0;}
	vc_timer_cnt++;
	if(vc_timer_cnt>VoltagCurrentDetectionDelayTime)
	{
		vc_timer_cnt=0;
		StopModbus=1;
		RYB_Voltage_Current_Detector();
		StopModbus=0;
	}
	sdadc_read();
	if(VoltagCurrentDetectionDelayTime<10)
	{
		sdadc_read();sdadc_read();sdadc_read();
	}
	Read_Din();

	///////////////////////////////////////////

	{



		EEPROM.TOM=3;
		spp=1;
		//EEPROM.CT_wind=1;
	}

	/////////////////////////////////////////////



}
#endif
