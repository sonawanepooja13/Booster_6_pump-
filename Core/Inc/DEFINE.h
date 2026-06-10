
#define N_SAMPLES_F  1000


/****************************************TYPE OF PRODUCT*********************/
//#define BOOSTER_PUMP_SYSTEM 1
//#define STP_SYSTEM 1
//#define OZONE 1
//#define SBR_STP_SYSTEM 1 /// nirmal aqua solution
//#define BMS 1
//#define STP_8PUMP_CC 1
#define MBBR_PLANT
//#define BMS_NEW
/**************************************END*************************************/

#define OLD_VC

//#define DS1307
//#define FIRE_PANEL
#define STP
#define HMI
#define BOOSTER
#define timeout_value 10
#ifdef BOOSTER_PUMP_SYSTEM
	#define CODE01 1 //secuquencer arrange
	#define CODE02 1 //DAC CONTROL
	#define CODE03 1 // MANUAL PROTECTION RELAY
	#define CODE04 1 // VOLTAGE FAULT CORRATION
	#define CODE05 1 // CURRENT FAULT CORRECTION
	#define CODE06 1 // CURRENT FAULT detection
	#define CODE07 1 // VOLTAGE FAULT detection
	#define CODE08 1/// fault action and time to reset
	#define CODE09 1// motor on off control
	#define CODE10 1// timer control
	#define CODE11 1// adc input calculation
	#define CODE12 1
	#define CODE13 1
	#define CODE14 1


	//#define TFT_SCREEN_1VFD_SYSTEM 1
	#define HMI_SCREEN_1VFD_SYSTEM 1

	#ifdef TFT_SCREEN_1VFD_SYSTEM
		#define JSON
	#endif

	#define MODBUS_VFD_CONTROL 1
	//#define MultiVFD 1

	#ifdef MultiVFD
		#define VFD_SHIFT 1
		//#define VFD_MODEL_NUMBER 3   /// FUJI
		//#define MODBUS_VFD_ON_OFF_CYCLE 1
	#else

#define VFD_SHIFT_CODE

#ifdef VFD_SHIFT_CODE
		#define VFD_SHIFT 1  // if regular systems
#else
		#define VFD_NOT_SHIFT 1
#endif
	#endif

	#define DRY_TIME 60
	//#define STARDELTA

	#define Dummy_mA_Value
	#define TANKFILLING 1

	#define CV_Filter_Not_Required
/////////////1 joky pump System //// 4 number pump are joky that pump turn on always first position
	//#define JokyBoosterPump

#endif

#ifdef STP_SYSTEM
	#define CODE01 1 //secuquencer arrange
	#define CODE03 1 // MANUAL PROTECTION RELAY
	#define CODE04 1 // VOLTAGE FAULT CORRATION
	#define CODE05 1 // CURRENT FAULT CORRECTION
	#define CODE06 1 // CURRENT FAULT detection
	#define CODE07 1 // VOLTAGE FAULT detection
	#define CODE08 1/// fault action and time to reset
	#define CODE09 1// motor on off control
	#define CODE10 1// timer control
	#define CODE12 1
	#define CODE13 1
	#define TFT_SCREEN_1VFD_SYSTEM 1
	//#define HMI_SCREEN_1VFD_SYSTEM 1
#endif

#ifdef OZONE
	#define CODE03 1 // MANUAL PROTECTION RELAY
	#define CODE04 1 // VOLTAGE FAULT CORRATION
	#define CODE05 1 // CURRENT FAULT CORRECTION
	#define CODE06 1 // CURRENT FAULT detection
	#define CODE07 1 // VOLTAGE FAULT detection
	#define CODE08 1/// fault action and time to reset
	#define CODE09 1// motor on off control
	#define CODE10 1// timer control
	#define CODE11
	#define CODE12 1
	#define CODE13 1
	#define CODE14 1

	#define TFT_SCREEN_1VFD_SYSTEM 1
	//#define HMI_SCREEN_1VFD_SYSTEM 1
#endif

#ifdef BMS

	#define CODE04 1 // VOLTAGE FAULT CORRATION
	#define CODE06 1 // CURRENT FAULT detection
	#define CODE07 1 // VOLTAGE FAULT detection

	//#define BMS_Demo
	#define BMS_Relay_Read
	//#define BMS_AUTO_REQ

	//#define TFT_SCREEN_1VFD_SYSTEM 1
	//#define HMI_SCREEN_1VFD_SYSTEM 1
#endif

#ifdef MBBR_PLANT

	#define SEQUENCER// cascadeing 4by4 8onoff
	#define AutoManualACT_DACT // auto manual switch and software act dact
	#define Motor_ONOFF_Control
	#define Current_Fault_Test
	#define	Current_Fault_Action_currention

	#define CODE01 1 //secuquencer arrange
	#define CODE04 1 // VOLTAGE FAULT CORRATION
	#define CODE05 1 // CURRENT FAULT CORRECTION
	#define CODE07 1 // VOLTAGE FAULT detection
	#define CODE08 1/// fault action and time to reset
	#define CODE10 1// timer control
	#define CODE11 1
	#define CODE16 1 /// pump on and off using float for STP
	#define CODE15 1 // 1 CT 2 pump
	//#define CASCAD_6_PUMP
	//#define	STP_BACK_WASH
	//#define  SBR_STP_SYSTEM_1
	//#define  SBR_STP_SYSTEM_2

	//#define  MBBR_STP_SYSTEM_2 //  Danashri water Tritment

	#define  CV_Filter_Not_Required


	//#define TFT_SCREEN_1VFD_SYSTEM 1
	#define HMI_SCREEN_1VFD_SYSTEM 1
#endif

#ifdef BMS_NEW

//	#define SEQUENCER// cascadeing 4by4 8onoff
//	#define AutoManualACT_DACT // auto manual switch and software act dact
//	#define Motor_ONOFF_Control
//	#define Current_Fault_Test
//	#define	Current_Fault_Action_currention

	#define CODE01 1 //secuquencer arrange
	#define CODE04 1 // VOLTAGE FAULT CORRATION
	#define CODE05 1 // CURRENT FAULT CORRECTION
	#define CODE07 1 // VOLTAGE FAULT detection
	#define CODE08 1/// fault action and time to reset
	#define CODE10 1// timer control
	#define CODE11 1
	#define CODE16 1 /// pump on and off using float for STP
	#define CODE15 1 // 1 CT 2 pump
	//#define CASCAD_6_PUMP
	//#define	STP_BACK_WASH
	//#define  SBR_STP_SYSTEM_1
	//#define  SBR_STP_SYSTEM_2

	//#define  MBBR_STP_SYSTEM_2 //  Danashri water Tritment

	#define  CV_Filter_Not_Required


	//#define TFT_SCREEN_1VFD_SYSTEM 1
	#define HMI_SCREEN_1VFD_SYSTEM 1
#endif

#ifdef SBR_STP_SYSTEM
	#define CODE01 1 //secuquencer arrange
	#define CODE04 1 // VOLTAGE FAULT CORRATION
	#define CODE05 1 // CURRENT FAULT CORRECTION
	#define CODE07 1 // VOLTAGE FAULT detection
	#define CODE08 1/// fault action and time to reset
	#define CODE10 1// timer control
	#define CODE11 1
	//#define	STP_BACK_WASH
	//#define  SBR_STP_SYSTEM_1
	//#define  SBR_STP_SYSTEM_2

	#define  MBBR_STP_SYSTEM_2 //  Danashri water Tritment

	#define  CV_Filter_Not_Required


	//#define TFT_SCREEN_1VFD_SYSTEM 1
	#define HMI_SCREEN_1VFD_SYSTEM 1

#endif




#ifdef STP_8PUMP_CC
	#define CODE01 1 //secuquencer arrange
	#define CODE04 1 // VOLTAGE FAULT CORRATION
	#define CODE05 1 // CURRENT FAULT CORRECTION
	#define CODE07 1 // VOLTAGE FAULT detection
	#define CODE08 1/// fault action and time to reset
	#define CODE10 1// timer control
	#define CODE11 1
	//#define	STP_BACK_WASH
	//#define  SBR_STP_SYSTEM_1
	//#define  SBR_STP_SYSTEM_2

	#define  MBBR_STP_SYSTEM_2 //  Danashri water Tritment

	#define  CV_Filter_Not_Required


	//#define TFT_SCREEN_1VFD_SYSTEM 1
	#define HMI_SCREEN_1VFD_SYSTEM 1

#endif

/***************************Comman Activation Control**************************/
#define RUN_MOD 1
#define MODBUS_SLAVE 1
#define MODBUS_MASTER 1
//
//#define ON 0
//#define OFF 1

//#define ROM_AX
#define EEPROM_LOC 0x080E0000    //0x0800F800


//#define UART1_PARITY_NONE 1
//#define UART1_PARITY_EVEN 1
//#define UART1_PARITY_ODD 1

//#define UART3_PARITY_NONE 1
//#define UART3_PARITY_EVEN 1
//#define UART3_PARITY_ODD 1
#define MAX_HOLDING_REG 1400
#define MAX_HOLDING_REG1 600
#define SPI_BUF_SIZE 200
//#define BaudRate115200 1

#ifdef TFT_SCREEN_1VFD_SYSTEM
	#define JSON 1
#endif

	#ifdef JSON

	#else
		#define MODBUS_CONTROL 11
	#endif
#define DRY_TIME 60
#define OVERLOAD_DELAY 15
/****************************End***********************************************/

///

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

