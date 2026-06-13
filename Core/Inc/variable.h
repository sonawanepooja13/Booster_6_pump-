/*
 * variable.h
 *
 *  Created on: Oct 18, 2022
 *      Author: ADHANET-PLC
 */


#include "DEFINE.h"
#include "DATA.h"
#include "Digital_output.h"
#include"stdint.h"
#ifndef INC_VARIABLE_H_
#define INC_VARIABLE_H_



#endif /* INC_VARIABLE_H_ */


//#define AN_RPH 		MY_MX_ADC_read(1,1)
//#define AN_YPH 		MY_MX_ADC_read(1,2)
//#define AN_BPH 		MY_MX_ADC_read(1,3)
//#define AN_TEMP 	MY_MX_ADC_read(1,4)
//
//#define AN_CT2		MY_MX_ADC_read(2,1)
//#define AN_CT3		MY_MX_ADC_read(2,2)
//#define AN_CT4		MY_MX_ADC_read(2,3)
//#define AN_CT5		MY_MX_ADC_read(2,4)
//#define AN_CT6		MY_MX_ADC_read(2,5)
//#define AN_CT7		MY_MX_ADC_read(2,6)
//
//#define AN_0_20mA1	MY_MX_ADC_read(2,7)
//#define AN_0_20mA2	MY_MX_ADC_read(2,8)
//#define AN_CT1		MY_MX_ADC_read(2,9)
//#define AN_CT8		MY_MX_ADC_read(2,10)
//#define AN_CT9		MY_MX_ADC_read(2,11)

#define AN_RPH		ADC1_Buffer[0]
#define AN_YPH		ADC1_Buffer[1]
#define AN_BPH		ADC1_Buffer[2]
#define AN_TEMP		ADC1_Buffer[3]

#define AN_CT2		ADC2_Buffer[0]
#define AN_CT3		ADC2_Buffer[1]
#define AN_CT4		ADC2_Buffer[2]
#define AN_CT5		ADC2_Buffer[3]
#define AN_CT6		ADC2_Buffer[4]
#define AN_CT7		ADC2_Buffer[5]
#define AN_0_20mA1	ADC2_Buffer[6]
#define AN_0_20mA2	ADC2_Buffer[7]
#define AN_CT1		ADC2_Buffer[8]
#define AN_CT8		ADC2_Buffer[9]
#define AN_CT9		ADC2_Buffer[10]



#define RL_1						DOP_1//master
#define RL_2						DOP_2
#define RL_3						DOP_3

#define RL_4						DOP_4// slave
#define RL_5						DOP_5
#define RL_6						DOP_6

#define RL_7						DOP_7//master
#define RL_8						DOP_8
#define RL_9						DOP_9

#define RL_10						DOP_10//slave
#define RL_11						DOP_11
#define RL_12						DOP_12

#define RL_13						DOP_13//master
#define RL_14						DOP_14
#define RL_15						DOP_15
//#define RL_16						DOP_16
//digital input



#define FREQUENCY 					Holding_Reg[255]



//#define CURR_7
//#define PUMP1_Y_CURR   CURR_4
//#define PUMP1_B_CURR   CURR_1
//
//#define PUMP2_R_CURR   CURR_8
//#define PUMP2_Y_CURR   CURR_5
//#define PUMP2_B_CURR   CURR_2
//
//#define PUMP3_R_CURR   CURR_9
//#define PUMP3_Y_CURR   CURR_6
//#define PUMP3_B_CURR   CURR_3
//
//#define PUMP4_R_CURR   M4R_CURR
//#define PUMP4_Y_CURR   M4Y_CURR
//#define PUMP4_B_CURR   M4B_CURR
//
//#define PUMP5_R_CURR   M5R_CURR
//#define PUMP5_Y_CURR   M5Y_CURR
//#define PUMP5_B_CURR   M5B_CURR
//
//#define PUMP6_R_CURR   M6R_CURR
//#define PUMP6_Y_CURR   M6Y_CURR
//#define PUMP6_B_CURR   M6B_CURR
//
//#define PUMP7_R_CURR   M7R_CURR
//#define PUMP7_Y_CURR   M7Y_CURR
//#define PUMP7_B_CURR   M7B_CURR

//#define PUMP8_R_CURR   M8R_CURR
//#define PUMP8_Y_CURR   M8Y_CURR
//#define PUMP8_B_CURR   M8B_CURR





//#define CURR_M1R 					PUMP1_R_CURR
//#define CURR_M1Y 					PUMP1_Y_CURR
//#define CURR_M1B 					PUMP1_B_CURR
//
//#define CURR_M2R 					PUMP2_R_CURR
//#define CURR_M2Y 					PUMP2_Y_CURR
//#define CURR_M2B 					PUMP2_B_CURR
//
//#define CURR_M3R 					PUMP3_R_CURR
//#define CURR_M3Y 					PUMP3_Y_CURR
//#define CURR_M3B 					PUMP3_B_CURR
//
//#define CURR_M4R 					PUMP4_R_CURR
//#define CURR_M4Y 					PUMP4_Y_CURR
//#define CURR_M4B 					PUMP4_B_CURR
//
//#define CURR_M5R 					PUMP5_R_CURR
//#define CURR_M5Y 					PUMP5_Y_CURR
//#define CURR_M5B 					PUMP5_B_CURR
//
//#define CURR_M6R 					PUMP6_R_CURR
//#define CURR_M6Y 					PUMP6_Y_CURR
//#define CURR_M6B 					PUMP6_B_CURR
//
//#define CURR_M7R 					PUMP7_R_CURR
//#define CURR_M7Y 					PUMP7_Y_CURR
//#define CURR_M7B 					PUMP7_B_CURR
//
//#define CURR_M8R 					PUMP8_R_CURR
//#define CURR_M8Y 					PUMP8_Y_CURR
//#define CURR_M8B 					PUMP8_B_CURR

#define A0_20mA1 					AIN_1
#define A0_20mA2 					AIN_2

#define Receive_mA_Value			A0_20mA1
#define Receive_mA_Value2			A0_20mA2

#define Receive_mA_Value3			DIN_17

#define DIN_51    DIN_18
#define DIN_52    DIN_19
#define DIN_53    DIN_20
#define DIN_54    DIN_21
#define DIN_55    DIN_22
#define DIN_56    DIN_23
#define DIN_57    DIN_24
#define DIN_58    DIN_25
#define DIN_59    DIN_26
#define DIN_60    DIN_27
#define DIN_61    DIN_28
#define DIN_62    DIN_29
#define DIN_63    DIN_30
#define DIN_64    DIN_31
#define DIN_65    DIN_32
#define DIN_66    DIN_33
#define DIN_67    DIN_34


////////////////////////////////////////
#define	A0_20mADC1		adc2_buf[6]
#define	A0_20mADC2		adc2_buf[7]
//////////////////

#ifdef MBBR_STP_SYSTEM_2

	#define RST_Tank_Level 			Holding_Reg[151]
	#define SlugeTransforTank_1 	Holding_Reg[152]
	#define SBR_Tank_Level			Holding_Reg[152]
	#define SlugeTransforTank_2 	Holding_Reg[153]
	#define filter_feed_Tank_Level 	Holding_Reg[154]

	#define STP_AUTO			 	Holding_Reg[155]
	#define STP_MANUAL			 	Holding_Reg[156]

	#define ADIN1				 	Holding_Reg[157]
	//#define ADIN2				 	Holding_Reg[158]
	#define TREATED_Tank_Level		Holding_Reg[158]
	//#define ADIN3				 	Holding_Reg[159]
	#define BACK_WASH				Holding_Reg[159]



#endif

#ifdef BMS_Demo

	#define Jockey_Pump_Hydrant_AUTO 	Holding_Reg[151]
	#define Jockey_Pump_Hydrant_MANUAL 	Holding_Reg[152]
	#define Jockey_Pump_Hydrant_ON		Holding_Reg[153]
	#define Jockey_Pump_Hydrant_OFF 	Holding_Reg[154]
	#define Jockey_Pump_Hydrant_TRIP 	Holding_Reg[155]

	#define	Main_Hydrant_AUTO			Holding_Reg[161]
	#define Main_Hydrant_MANUAL			Holding_Reg[162]
	#define Main_Hydrant_ON				Holding_Reg[163]
	#define Main_Hydrant_OFF			Holding_Reg[164]
	#define Main_Hydrant_TRIP			Holding_Reg[165]

	#define Jockey_Pump_Sprinkler_AUTO	Holding_Reg[166]
	#define Jockey_Pump_Sprinkler_MANUAL	Holding_Reg[167]
	#define Jockey_Pump_Sprinkler_ON	Holding_Reg[168]
	#define Jockey_Pump_Sprinkler_OFF	Holding_Reg[169]
	#define Jockey_Pump_Sprinkler_TRIP	Holding_Reg[170]

	#define Main_Sprinkler_AUTO			Holding_Reg[171]
	#define Main_Sprinkler_MANUAL		Holding_Reg[172]


	#define Jockey_Pump_Hydrant_Status	Holding_Reg[173] //Jockey Pump_Hydrant on off status
	#define Main_Hydrant_Status			Holding_Reg[174]//Main Hydrant on off status
	#define Jockey_Pump_Sprinkler_Status 		Holding_Reg[175]//Jockey Pump_Sprinkler
	#define Main_Sprinkler_Status 		Holding_Reg[176]//Main sprinkler
	#define Diesel_Generator_Status		Holding_Reg[177]//Diesel generator fire pump
	#define LinePresure					Holding_Reg[178]
	#define LinePresure2				Holding_Reg[179]

	#define Jockey_Pump_Hydrant			Holding_Reg[181]//Jockey Pump 1(Hydrant) cmd to iot on
	#define Main_Hydrant				Holding_Reg[182]//Main Hydrant  cmd to iot on
	#define Jockey_Pump_Sprinkler		Holding_Reg[183]//Jockey Pump 1(Sprinkler)  cmd to iot on
	#define Main_Sprinkler				Holding_Reg[184]//Main sprinkler  cmd to iot on
	#define Diesel_Generator			Holding_Reg[185]//Diesel generator fire pump // cmd to iot on



#endif

#ifdef BOOSTER_PUMP_SYSTEM
const struct VFD_DATA{
      //unsigned char VfdModelNumber;
      unsigned int RunCmdAddress;
      unsigned int RunCmd;
      unsigned int StopCmd;
      unsigned int FreqAddress;
      unsigned int FreqDataMult;
};
#endif





struct EEPROM_Data{

	//,sensor_type,system_type
	      unsigned char VSPP,ANDI,TOM,NumOfPumpOn,PH_GAP;
	      //unsigned int counter_for_code_lock_ACT1,counter_for_code_lock_ACT2;
	      unsigned int VRYBL,VRYBU,OZONE_LC,OZONE_UC;
	      unsigned int CLM1,CUM1,CLM2,CUM2,CLM3,CUM3,CLM4,CUM4,CLM5,CUM5,CLM6,CUM6,CLM7,CUM7,CLM8,CUM8,CLM9,CUM9,CLM10,CUM10,CLM11,CUM11,CLM12,CUM12;
	      unsigned long int UNIT;

	      //unsigned char CT1,CT2,CT3,CT4;
	      unsigned char MC1,MC2,MC3,MC4,MC5,MC6,MC7,MC8,MC9,MC10,MC11,MC12,STARTER,Tank_Tab_Filling;
	      unsigned char NXT_DELAY,VFD_On_Delay,VFD_Off_Delay;
	      unsigned int NEXT_filling_time;
	      unsigned int OC_RESET_DELAY,UC_RESET_DELAY,VFD_RESET_DELAY;

	      unsigned char MOTOR1_FAULT_TYPE;
	      unsigned char MOTOR2_FAULT_TYPE;
	      unsigned char MOTOR3_FAULT_TYPE;
	      unsigned char MOTOR4_FAULT_TYPE;
	      unsigned char MOTOR5_FAULT_TYPE;
	      unsigned char MOTOR6_FAULT_TYPE;
	      unsigned char MOTOR7_FAULT_TYPE;
	      unsigned char MOTOR8_FAULT_TYPE;
	      unsigned char MOTOR9_FAULT_TYPE;
	      unsigned char MOTOR10_FAULT_TYPE;
	      unsigned char MOTOR11_FAULT_TYPE;
	      unsigned char MOTOR12_FAULT_TYPE;


	      unsigned char MAX_FAULT_RESET_CYCLE;

	      unsigned int ON_TIME_1,OFF_TIME_1,ON_TIME_2,OFF_TIME_2;
	      unsigned int Set_P_bar_MaxValue,Set_P_bar,BAR_upper_Difference,BAR_lower_difference;
		  unsigned char SlaveNumber1,SlaveNumber2,SlaveNumber3,SlaveNumber4,VFD_Slave_Number,VfdModelNumber,Multy_Vfd;
	      unsigned int PASSWORD_COMPANY,PASSWORD_CLINT;

	      unsigned char MaxFreqPersentage,MinFreqPersentage,Clint_Number;

	      unsigned int MaxPumpOnTime,ONLINE_Sending_Timer_Value;


	      unsigned int E_PASSWORD1,E_PASSWORD2 ;
	      unsigned int eeprom_CRC;


	      unsigned char Health_Monitoring,CMDT,SD_MULTIPLE,CT_wind1,CT_wind2,CT_wind3,CT_wind4,CT_wind5,CT_wind6,CT_wind7,Tankf_Tabf;
	      unsigned int StableToRampUpCutOffTimer;
	      unsigned int MotorOffCyclicTimer,MotorRunCyclicTimer;

	      //unsigned char ReqTimeOut1,ReqTimeOut2,ReqTimeOut3,ReqTimeOut4;


		  unsigned char E_Request_Time_out1,E_Request_Time_out2,E_Request_Time_out3,E_Request_Time_out4;

		  unsigned int EROM1;
		  unsigned int Setting_1,Setting_2,Setting_3,Setting_4,Setting_5,Setting_6,Setting_7,Setting_8,Setting_9,Setting_10;
		  	      unsigned int Setting_11,Setting_12,Setting_13,Setting_14,Setting_15,Setting_16,Setting_17,Setting_18,Setting_19,Setting_20;
		  	      unsigned int Setting_21,Setting_22,Setting_23,Setting_24,Setting_25,Setting_26,Setting_27,Setting_28,Setting_29,Setting_30;


	};
extern struct EEPROM_Data EEPROM ;

//struct EEPROM_Data2{
//
//#ifdef SBR_STP_SYSTEM
//	      unsigned char MOTOR5_FAULT_TYPE;
//	      unsigned char MOTOR6_FAULT_TYPE;
//	      unsigned char MOTOR7_FAULT_TYPE;
//	      unsigned char MOTOR8_FAULT_TYPE;
//	      unsigned char MC5,MC6,MC7,MC8;
//	      unsigned int CLM5,CUM5,CLM6,CUM6,CLM7,CUM7,CLM8,CUM8;
//
//	      unsigned int Rst_Maximum_Pump_On_Time,Air_Blower_On_Time,Settling_Time,SBR_Water_Release_Valve_Time;
//	      unsigned int Standby_AirBlower_On_Time,Standby_AirBlower_Off_Time,Sludge_Circulation_Time;
//#ifdef STP_BACK_WASH
//	      unsigned int autovalve_backwash_Time,autovalve_backwash_Time_over;
//#endif
//#endif
//		//}EEPROM_Data;
//	};
//extern struct EEPROM_Data2 EEPROM2 ;

//extern uint16_t adc1_buf[];
//extern uint16_t adc2_buf[];

extern uint16_t ADC1_Buffer[];
extern uint16_t ADC2_Buffer[];
extern unsigned int ii;
extern unsigned char CT_senter_Set;


#ifdef BOOSTER_PUMP_SYSTEM
extern const struct VFD_DATA VFD[];
#endif



//extern unsigned char MOTOR_CONNECT_1;
//extern unsigned char MOTOR_CONNECT_2;
//extern unsigned char MOTOR_CONNECT_3;
//extern unsigned char MOTOR_CONNECT_4;

extern unsigned char WriteEEPROM;

extern unsigned char reboot_flag,reboot_test_timer,Button_Buzzer,PASSWORD_Unlock;
extern unsigned int BuzzerOnTime;
extern unsigned int PASSWORD_VAR;
extern unsigned char Uart1RedefineTimer,Uart2RedefineTimer,Uart3RedefineTimer,Uart4RedefineTimer;

extern unsigned char i,j,k,motor_change,act2_flag,act3_flag;
extern unsigned char M1ON_LOW_CURRENT_TIME_COMPLET,M2ON_LOW_CURRENT_TIME_COMPLET,M3ON_LOW_CURRENT_TIME_COMPLET,M4ON_LOW_CURRENT_TIME_COMPLET,M5ON_LOW_CURRENT_TIME_COMPLET,M6ON_LOW_CURRENT_TIME_COMPLET,M7ON_LOW_CURRENT_TIME_COMPLET,M8ON_LOW_CURRENT_TIME_COMPLET,M9ON_LOW_CURRENT_TIME_COMPLET,M10ON_LOW_CURRENT_TIME_COMPLET,M11ON_LOW_CURRENT_TIME_COMPLET,M12ON_LOW_CURRENT_TIME_COMPLET;
extern unsigned char M1ON_HIGH_CURRENT_TIME_COMPLET,M2ON_HIGH_CURRENT_TIME_COMPLET,M3ON_HIGH_CURRENT_TIME_COMPLET,M4ON_HIGH_CURRENT_TIME_COMPLET;
extern unsigned char M5ON_HIGH_CURRENT_TIME_COMPLET,M6ON_HIGH_CURRENT_TIME_COMPLET,M7ON_HIGH_CURRENT_TIME_COMPLET,M8ON_HIGH_CURRENT_TIME_COMPLET;
extern unsigned char M9ON_HIGH_CURRENT_TIME_COMPLET,M10ON_HIGH_CURRENT_TIME_COMPLET,M11ON_HIGH_CURRENT_TIME_COMPLET,M12ON_HIGH_CURRENT_TIME_COMPLET;

extern unsigned char actuater_bkp_1,actuater_bkp_2,actuater_bkp_3;
extern unsigned char starter_data[];
extern unsigned char on_starter;
extern unsigned char UART_complet,UART_complet2;

extern unsigned char FLT,ULT_CM,AN;

extern unsigned int  NEXT_filling_time_remain,TMU;//,CUMALL,CLMALL,TDRAON;
extern unsigned char  pump_busy_ON,pump_busy_ON_VFD_SHIFT,pump_busy_OFF_VFD_SHIFT,pump_busy_OFF;



extern unsigned char MOTOR_ON[],NumerOfMotorOn;
extern unsigned int PT_analog;

extern unsigned int VOLTAGE_FAULT[],COUNTER;

extern unsigned char DIN[],DOUT[];
extern unsigned int WPUNIT;

extern unsigned char spp,cnt,received,read_counter,read_counter2,send_sequence;

extern unsigned char PT_Tcnt_act,PT_Tcnt,REP_ARR[];

extern unsigned char KEY_SPEED_control,COUNTER_scrial;//,timer_ms_cnt;

extern unsigned int a1,a2,a3,a4,a5;
extern unsigned char lower_tank_level;
extern unsigned int OC_RESET_DELAY_REMAIN,UC_RESET_DELAY_REMAINx,VFD_RESET_DELAY_REMAIN,Pump_Shift_Time_REMAIN,globel_cnt;
extern unsigned char MAX_VFD_FAULT_RESET_CYCLE_REMANING,MAX_UC_FAULT_RESET_CYCLE_REMANING,MAX_OC_FAULT_RESET_CYCLE_REMANING;
////////////////////////////////////////////////////////////

extern unsigned char IST,IST_remain,I_REQ,power;

extern unsigned char save_commend,DefaultSet,volt_fault;
extern unsigned char LT_W_level,UT_W_level,sendign_flag;
extern unsigned int DAC_VARx,DAC_VAR_Min_Speed;

//extern unsigned int SdAdc[];
extern unsigned int In4_20_1[],In4_20_2[],In4_20_3[],In0_24[];
extern volatile unsigned int cnt_int;

extern unsigned char M1Direct_ONOFF,M2Direct_ONOFF,M3Direct_ONOFF,M4Direct_ONOFF;

extern unsigned char Motor_ON_OFF,AM;
extern unsigned char arr_off_point_new,arr_on_point;
extern unsigned char PresserTransmitterConnect,DummyReceive_mA_Value_flag;

extern unsigned int Receive_PB_Value,Receive_PB_Value_x,Set_mA_Calculator;

extern unsigned char Motor_Stable_timer;
extern unsigned char MotorOnOffCycleInOneMin[],actuator_on_N_back,MotorOnOffCycleInOneMin_hold_flag;
extern unsigned char MOTOR_FAULT_POWER,REBOOT_ALL_PUMP;

extern unsigned int MOTOR_ON_TIME_MIN[],CMDT_Dec_counter;
extern unsigned char Json_Setting,Data_Send_timer,DATAREQ,ACTION_sendX;
extern unsigned char write_cnt;
extern unsigned int ONLINE_Data_Send_timer;
extern unsigned int Analogfilter1[],Analogfilter2[],Analogfilter3[],Analogfilter4[];
extern unsigned int lower_difference_mA_Calculator,upper_difference_mA_Calculator,VFD_stable_difference;
extern unsigned int VFDSpeedInPersentage;
extern unsigned int TotalWatt,TotalCurrent;
extern unsigned char AUTOSET_flag,AUTOSET_timer,MOTOR_VFD_FAULT_TYPE;
extern uint16_t Holding_Reg[],Holding_Reg1[];
extern unsigned char modbus_write_cmdx;

extern unsigned int StableToRampUpCutOffTimerRremaing;
extern unsigned char VFD_rampup_stable_flag,LastMotorShutdown;
extern unsigned int var1,var2;


extern unsigned char Internet,WiFiConnect,Ozone_Float_switchx;
extern unsigned int Cyclic_ON_TIME_Remaning;
extern unsigned int Cyclic_OFF_TIME_Remaning;
extern unsigned char Pressure_Bar_Location,PowerFactor;
extern unsigned int ElecticalUnit;
extern unsigned char Auto_Set,Reset;
//extern unsigned char VFD_location,HMI_Setting_Flag,HMi_setting_hold_flag,test_case;
extern unsigned char HMi_setting_hold_flag;//,test_case=0;
extern unsigned int MotorRunCyclicTimerRemaning,MotorOffCyclicTimerRemaning,globel_cnt;
extern unsigned char Ozone_Restart_Timer,OzonChargeTimer_On,OzonChargeTimer_Off,OZON_On_Off_FaleX;
extern unsigned char UartRedefineTimer,UartRedefineTimerN;
extern unsigned char interrupt_setting_write_flag;

extern unsigned char VFD_ON[],VFD_ON_ramdown[],VFD_timeout;
extern unsigned char ModbusWrite;
extern unsigned char StopModbus,VoltagCurrentDetectionDelayTime,sec_timer,starting_wait;
extern unsigned char adc_out,VFD_location,VFD2_location,DRY,OVL,DRY_ASET,DROLP;

extern unsigned int fault_cnt_OLR[];
extern unsigned int fault_cnt_DRY[];

//extern unsigned int RV[], YV[], BV[];
//extern unsigned int RI1[], YI1[], BI1[];
//extern unsigned int RI2[], YI2[], BI2[];
//extern unsigned int RI3[], YI3[], BI3[];
//extern unsigned int RI4[], YI4[], BI4[];
//extern unsigned int RI5[], YI5[], BI5[];

//extern unsigned int PHASE_rev,R_PH_DCVolt_Last;
//extern unsigned char vc_convertion_flag;
//extern unsigned int Vr,Vy,Vb,Ir1,Iy1,Ib1,Ir2,Iy2,Ib2,Ir3,Iy3,Ib3;
//extern unsigned int freq;
//extern unsigned int pha_R,pha_Y,pha_B,pha_R1,pha_Y1,pha_B1,pha_R2,pha_Y2,pha_B2,pha_R3,pha_Y3,pha_B3;
//extern unsigned int PF_R1,PF_Y1,PF_B1,PF_R2,PF_Y2,PF_B2,PF_R3,PF_Y3,PF_B3;
//
//extern unsigned char R_Phase_OK,Y_Phase_OK,B_Phase_OK;

#ifdef BMS
extern unsigned int ModbusPacketSendTime;
#endif
#ifdef SBR_STP_SYSTEM

extern unsigned char STP_Plant_Process_Stage,STP_Plant_Process_Stage2;
#ifdef SBR_STP_SYSTEM_2
	extern unsigned char RST_Tank_Level,SBR_Tank_Level,filter_feed_Tank_Level,TREATED_Tank_Level;
#endif
extern unsigned int Rst_Maximum_Pump_On_Time_Remaining,Air_Blower_On_Time_Remaining,Settling_Time_Remaining,SBR_Water_Release_Valve_Time_Remaining;
extern unsigned int Standby_AirBlower_On_Time_Remaining,Standby_AirBlower_Off_Time_Remaining,Sludge_Circulation_Time_Remaining,autovalve_backwash_Time_Remaining,autovalve_backwash_Time_over_Remaining;

extern unsigned char RST_Pump,AirBlower_Pump,SBR_Water_Release_Valve,Sludge_Circulation_Pump,backwash_ON,Filter_Feed_Pump;
extern unsigned char STP_PHASE,SS;
#endif
//extern unsigned int  MOTOR_MAX_ON_TIME_MIN[];


extern unsigned char USART_ARR[],USART_ARR1_RX[],USART_ARR2_RX[],USART_ARR3_RX[],USART_ARR4_RX[];
extern unsigned char USART_ARR1_TX[],USART_ARR2_TX[],USART_ARR3_TX[],USART_ARR4_TX[];
extern unsigned char USART_ARR1_TX_DataCount,USART_ARR2_TX_DataCount,USART_ARR3_TX_DataCount,USART_ARR4_TX_DataCount;
extern unsigned char UartRedefineTimer1,UartRedefineTimer2,UartRedefineTimer3,UartRedefineTimer4;

extern unsigned int ModbusResAddressMaster1,ModbusResAddressMaster2,ModbusResAddressMaster3,ModbusResAddressMaster4;
extern unsigned char ModbusAddressMaster1,ModbusAddressMaster2,ModbusAddressMaster3,ModbusAddressMaster4;
extern unsigned char Request_Time_out1,Request_Time_out2,Request_Time_out3,Request_Time_out4;

extern unsigned char SPI3_TransReceive_Timer_RST,SPI3_TransReceive;

extern uint8_t master_tx[];
extern uint8_t master_rx[];






