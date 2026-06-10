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









//unsigned char MOTOR_CONNECT_1=1;
//unsigned char MOTOR_CONNECT_2=1;
//unsigned char MOTOR_CONNECT_3=1;
//unsigned char MOTOR_CONNECT_4=1;

uint8_t master_tx[SPI_BUF_SIZE];
uint8_t master_rx[SPI_BUF_SIZE];

unsigned char WriteEEPROM=0;

uint16_t ADC1_Buffer[4];
uint16_t ADC2_Buffer[11];
unsigned int ii=0;
unsigned char CT_senter_Set=0;

unsigned char reboot_flag=1,reboot_test_timer=30,Button_Buzzer=0,PASSWORD_Unlock=0;
unsigned int BuzzerOnTime=10;
unsigned int PASSWORD_VAR=0;
unsigned char Uart1RedefineTimer=0,Uart2RedefineTimer=0,Uart3RedefineTimer=0,Uart4RedefineTimer=0;

unsigned char i=0,j=0,k=0,motor_change=0,act2_flag=0,act3_flag=0;
unsigned char M1ON_LOW_CURRENT_TIME_COMPLET=0,M2ON_LOW_CURRENT_TIME_COMPLET=0,M3ON_LOW_CURRENT_TIME_COMPLET=0,M4ON_LOW_CURRENT_TIME_COMPLET=0,M5ON_LOW_CURRENT_TIME_COMPLET=0,M6ON_LOW_CURRENT_TIME_COMPLET=0,M7ON_LOW_CURRENT_TIME_COMPLET=0,M8ON_LOW_CURRENT_TIME_COMPLET=0,M9ON_LOW_CURRENT_TIME_COMPLET=0,M10ON_LOW_CURRENT_TIME_COMPLET=0,M11ON_LOW_CURRENT_TIME_COMPLET=0,M12ON_LOW_CURRENT_TIME_COMPLET=0;
unsigned char M1ON_HIGH_CURRENT_TIME_COMPLET=0,M2ON_HIGH_CURRENT_TIME_COMPLET=0,M3ON_HIGH_CURRENT_TIME_COMPLET=0,M4ON_HIGH_CURRENT_TIME_COMPLET=0;
unsigned char M5ON_HIGH_CURRENT_TIME_COMPLET=0,M6ON_HIGH_CURRENT_TIME_COMPLET=0,M7ON_HIGH_CURRENT_TIME_COMPLET=0,M8ON_HIGH_CURRENT_TIME_COMPLET=0;
unsigned char M9ON_HIGH_CURRENT_TIME_COMPLET=0,M10ON_HIGH_CURRENT_TIME_COMPLET=0,M11ON_HIGH_CURRENT_TIME_COMPLET=0,M12ON_HIGH_CURRENT_TIME_COMPLET=0;


unsigned char actuater_bkp_1=0,actuater_bkp_2=0,actuater_bkp_3=0;
unsigned char starter_data[15]={'F','F','F','F','F','F','F','F','F','F','F','F','F',0};
unsigned char on_starter;
unsigned char UART_complet=0,UART_complet2=0;

unsigned char time_mode_flag,FLT=0,ULT_CM=0,AN=0;

unsigned int  NEXT_filling_time_remain=0,NXT_DELAY_remain=0,TMU=0;//,CUMALL,CLMALL,TDRAON;

unsigned char LCD_hard_Reboot_fast_flag=0;
unsigned char  pump_busy_ON=20,pump_busy_ON_VFD_SHIFT=0,pump_busy_OFF_VFD_SHIFT=0;
unsigned char  pump_busy_OFF=0;


unsigned char USART_ARR[251],USART_ARR1_RX[251],USART_ARR2_RX[251],USART_ARR3_RX[251],USART_ARR4_RX[251];
unsigned char USART_ARR1_TX[251],USART_ARR2_TX[251],USART_ARR3_TX[251],USART_ARR4_TX[251];
unsigned char USART_ARR1_TX_DataCount=0,USART_ARR2_TX_DataCount=0,USART_ARR3_TX_DataCount=0,USART_ARR4_TX_DataCount=0;

unsigned char MOTOR_ON[15]={0,0,0,0,0,0,0,0,0,0},NumerOfMotorOn=0,disp_rotation=0;
unsigned int PT_analog=0;

unsigned int VOLTAGE_FAULT[3]={0,0,0},COUNTER=0;

unsigned char DIN[6]={0,0,0,0,0,0},DOUT[11]={0,0,0,0,0,0,0,0,0,0,0};
unsigned int WPUNIT;

unsigned char spp,cnt=0,received=0,read_counter,read_counter2,send_sequence;

unsigned char PT_Tcnt_act,PT_Tcnt=0,REP_ARR[]={0,0,0,0,0,0,0,0,0,0};

unsigned char KEY_SPEED_control,COUNTER_scrial;//,timer_ms_cnt;

//unsigned int a1=100,a2=100,a3=100,a4=100,a5=100;
unsigned char lower_tank_level=0;
unsigned int OC_RESET_DELAY_REMAIN=0,UC_RESET_DELAY_REMAINx=0,VFD_RESET_DELAY_REMAIN=0,Pump_Shift_Time_REMAIN,globel_cnt=0;
unsigned char MAX_VFD_FAULT_RESET_CYCLE_REMANING,MAX_UC_FAULT_RESET_CYCLE_REMANING,MAX_OC_FAULT_RESET_CYCLE_REMANING;
////////////////////////////////////////////////////////////

unsigned char IST=5,IST_remain=15,I_REQ=0,power=1;

unsigned char save_commend=0,default_flag=0,sendign_flag=0;

unsigned int DAC_VARx=0,DAC_VAR_Min_Speed=0;

//unsigned int SdAdc[5];
unsigned int In4_20_1[50],In4_20_2[50],In4_20_3[50],In0_24[50];
volatile unsigned int cnt_int;

unsigned char M1Direct_ONOFF=0,M2Direct_ONOFF=0,M3Direct_ONOFF=0,M4Direct_ONOFF=0;
unsigned char DefaultSet=0,volt_fault=0;

unsigned char LT_W_level=0,UT_W_level=0,Motor_ON_OFF=0,AM=1;
unsigned char arr_off_point_new=0,arr_on_point=0;
unsigned char PresserTransmitterConnect=0,DummyReceive_mA_Value_flag=0;
unsigned int Receive_PB_Value=0,Receive_PB_Value_x,Set_mA_Calculator=0;


unsigned char Motor_Stable_timer=0;
unsigned char MotorOnOffCycleInOneMin[120],actuator_on_N_back,MotorOnOffCycleInOneMin_hold_flag=0;
unsigned char MOTOR_FAULT_POWER=0,REBOOT_ALL_PUMP=0;
//unsigned char REBOOT_ALL_PUMP=0;

unsigned int MOTOR_ON_TIME_MIN[10]={0,0,0,0,0,0,0,0,0,0},CMDT_Dec_counter=60;

unsigned char Json_Setting=0,Data_Send_timer=0,DATAREQ=0;//,ACTION_sendX=0;
unsigned char write_cnt=0;
unsigned int ONLINE_Data_Send_timer=60;
unsigned int Analogfilter1[5],Analogfilter2[5],Analogfilter3[5],Analogfilter4[5];
unsigned int Receive_mA_Value_arr[20];//={0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0};
unsigned int Receive_mA_Value_arr2[20];
unsigned int lower_difference_mA_Calculator=0,upper_difference_mA_Calculator=0,VFD_stable_difference=0;

unsigned int VFDSpeedInPersentage=0;
unsigned int TotalWatt=0,TotalCurrent=0;
unsigned char AUTOSET_flag=0,AUTOSET_timer=0,MOTOR_VFD_FAULT_TYPE=0;

uint16_t Holding_Reg[MAX_HOLDING_REG],Holding_Reg1[MAX_HOLDING_REG1];
unsigned char modbus_write_cmdx=0,LastMotorShutdown=0;

unsigned int StableToRampUpCutOffTimerRremaing=0;
unsigned char VFD_rampup_stable_flag=0;
unsigned int var1=0,var2=0;


unsigned int ModbusResAddressMaster1=0,ModbusResAddressMaster2=0,ModbusResAddressMaster3=0,ModbusResAddressMaster4=0;//,ModbusCountMaster=0;
unsigned char ModbusAddressMaster1=0,ModbusAddressMaster2=0,ModbusAddressMaster3=0,ModbusAddressMaster4=0;
unsigned char Request_Time_out1=0,Request_Time_out2=0,Request_Time_out3=0,Request_Time_out4=0;
unsigned char SPI3_TransReceive_Timer_RST=0,SPI3_TransReceive=0;

////unsigned int MOTOR_MAX_ON_TIME_MIN[4]={0,0,0,0};
//
unsigned char Internet=0,WiFiConnect=0,Ozone_Float_switchx=0;
unsigned int Cyclic_ON_TIME_Remaning=0;
unsigned int Cyclic_OFF_TIME_Remaning=0;
unsigned char Pressure_Bar_Location=0,PowerFactor;
unsigned int ElecticalUnit;

unsigned char Auto_Set=0,Reset=0;
unsigned char HMi_setting_hold_flag=0;//,test_case=0;
unsigned int MotorRunCyclicTimerRemaning=0,MotorOffCyclicTimerRemaning=0;
unsigned char Ozone_Restart_Timer=0,OzonChargeTimer_On=0,OzonChargeTimer_Off=0,OZON_On_Off_FaleX=0;
unsigned char UartRedefineTimer=0,interrupt_setting_write_flag=0;

unsigned char VFD_ON[11]={0,0,0,0,0,0,0,0,0,0,0},VFD_ON_ramdown[11],VFD_timeout;

unsigned char StopModbus=0,VoltagCurrentDetectionDelayTime=6,sec_timer=0,starting_wait=0;

unsigned char adc_out,VFD_location=0,VFD2_location=0,DRY,OVL,DRY_ASET,DROLP;

unsigned int fault_cnt_OLR[5]={0,0,0,0,0};
unsigned int fault_cnt_DRY[5]={0,0,0,0,0};



//uint16_t adc1_buf[5];
//uint16_t adc2_buf[12];

unsigned char ModbusWrite=0;
#ifdef BMS
unsigned int ModbusPacketSendTime=0;
#endif

#ifdef SBR_STP_SYSTEM
unsigned char STP_Plant_Process_Stage=0,STP_Plant_Process_Stage2=0;
#ifdef SBR_STP_SYSTEM_2
	unsigned char RST_Tank_Level=0,SBR_Tank_Level=0,filter_feed_Tank_Level=0,TREATED_Tank_Level=0;
#endif
unsigned int Rst_Maximum_Pump_On_Time_Remaining=0,Air_Blower_On_Time_Remaining=0,Settling_Time_Remaining=0,SBR_Water_Release_Valve_Time_Remaining=0;
unsigned int Standby_AirBlower_On_Time_Remaining=0,Standby_AirBlower_Off_Time_Remaining=0,Sludge_Circulation_Time_Remaining=0,autovalve_backwash_Time_Remaining=0,autovalve_backwash_Time_over_Remaining=0;

unsigned char RST_Pump=0,AirBlower_Pump=0,SBR_Water_Release_Valve=0,Sludge_Circulation_Pump=0,Filter_Feed_Pump=0;
unsigned char STP_PHASE=0,SS=0;
#ifdef STP_BACK_WASH
backwash_ON=0;
#endif
#endif

struct EEPROM_Data EEPROM ;
//#ifdef SBR_STP_SYSTEM
//struct EEPROM_Data2 EEPROM2 ;
//#endif
//struct VFD_DATA VFD[10];

#ifdef BOOSTER_PUMP_SYSTEM
const struct VFD_DATA VFD[] =
{
	{0,0,0,0,0},
	{49999,1148,1048,50009,327},//danfos// run commend address ,run cmd ,stop cmd , frequ addres , multiplyer
	{99,1151,1278,100,327},//siemens 16350
	{1798,1,0,1797,100},//fuji
	{8192,1,5,8193,100},//CG
	{8501,15,6,8502,10}//schnyder
};
#endif




