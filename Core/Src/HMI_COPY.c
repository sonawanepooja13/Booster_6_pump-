/*
 * HMI.c
 *
 *  Created on: Nov 9, 2025
 *      Author: User
 *
 */
//#include "stm32f3xx_hal.h"
#include "main.h"
//#include "Relay_Controller.h"
#include "Digital_Input.h"
#include "ModBusSlave.h"
#include "ModBusMaster.h"
////#include "Voltage&Current.h"
#include "Standard.h"
//#include"FaultDetection.h"
//#include "Sequence.h"
//#include"Digital_Input.h"
//#include "MotorOnOff.h"
#include <stdio.h>
//#include "FLASH_PAGE_F1.h"
#include "variable.h"
#include "MAIN_PROJECT.h"
#include "RealTime.h"
//#include "setting_data.h"
#include "DEFINE.h"
#include "function.h"
#include "HMI_COPY.h"
//#include "UserVariable.h"
//#include "variable2.h"
static unsigned char ModLoc=0;
unsigned char HM_Mode=0,setting_read_count=0;
unsigned int RETURN_KEY_HMI_SUM = 0;
unsigned char HMI_RETURN_KEY[30];
#define xyz
uint16_t HMI_READ1=0;
uint8_t HMI_RETURN_KEY_WRITE=0,HMI_RETURN_KEY_WRITE_FEEDBACK=0;
unsigned char HMI_Setting_Flag=0,HMI_Setting_Flag2=0;
void xMB_TO_TOUCH(void)
{
	// 1 MB TO TOUCH CONVERSION
	//	for(i=0;i<13;i++)
	//	{
	//		 Holding_Reg[851+i]=MB_ToTuchPad_TimerConversion(Holding_Reg[436+i]);
	//	}
#ifdef STPX
//	Holding_Reg[853]=xMB_ToTuchPad_TimerConversion(Holding_Reg[540]);  	//Air blower on time
	Holding_Reg[854]=xMB_ToTuchPad_TimerConversion(SET_PUMP3_OFF_TIME);  	//Air blower pump off time //
	Holding_Reg[870]=xMB_ToTuchPad_TimerConversion(AIR_BLOWER_CHANGE_OVER_TIME);  	//Air blower change over time//
	Holding_Reg[871]=xMB_ToTuchPad_TimerConversion(SET_PUMP_CHANGE_OVER_TIME); 	// maximum pump on time

	Holding_Reg[861]=xMB_ToTuchPad_TimerConversion(SET_PUMP6_ON_TIME);  	// ozone pump on time
	Holding_Reg[862]=xMB_ToTuchPad_TimerConversion(SET_PUMP6_OFF_TIME);	// ozone pump off time
	Holding_Reg[867]=xMB_ToTuchPad_TimerConversion(SET_OVERLLOAD_FALUT_RST);	//overlaod fault reset
	Holding_Reg[868]=xMB_ToTuchPad_TimerConversion(SET_DRY_RUN_FAULT_RST);	//dryrun fault reset

	Holding_Reg[872]=xMB_ToTuchPad_TimerConversion(SET_TANK_FILING_TME);	//Tank_Filing_on_Time
	Holding_Reg[873]=xMB_ToTuchPad_TimerConversion(SET_TANK_FILING_DELAY);	//Tank_Filing_OFF_TIME
#endif
#ifdef PTC_WATER_ANALYSER
	Holding_Reg[875]=xMB_ToTuchPad_TimerConversion(SET_SAMPLING_TIME);	//sampling time
	Holding_Reg[876]=xMB_ToTuchPad_TimerConversion(SET_DOSING_TIME);	//Dosing time
	Holding_Reg[877]=xMB_ToTuchPad_TimerConversion(SET_PUMP_ON_DELAY); 	// maximum pump on time
	//Holding_Reg[877]=xMB_ToTuchPad_TimerConversion(SET_INLET_PUMP_TIME); 	// next pump on time

#endif

}
void xTOUCH_TO_MB(void)
{
	//2 Touch to MB
	//	for(i=0;i<13;i++)
	//	{
	//		Holding_Reg[436+i] = TuchPadToMB_TimerConversion(Holding_Reg[851+i]);// pump1 on time
	//
	//	}
#ifdef STPX
	//Holding_Reg[540]=xTuchPadToMB_TimerConversion(Holding_Reg[853]);  	//Air blower on time
	SET_PUMP3_OFF_TIME=xTuchPadToMB_TimerConversion(Holding_Reg[854]);  	//Air blower pump off time
	AIR_BLOWER_CHANGE_OVER_TIME=xTuchPadToMB_TimerConversion(Holding_Reg[870]);  	//Air blower change over time
	SET_PUMP_CHANGE_OVER_TIME=xTuchPadToMB_TimerConversion(Holding_Reg[871]); 	// maximum pump on time

	SET_PUMP6_ON_TIME=xTuchPadToMB_TimerConversion(Holding_Reg[861]);  	// ozone pump on time
	SET_PUMP6_OFF_TIME=xTuchPadToMB_TimerConversion(Holding_Reg[862]);	// ozone pump on time
	SET_OVERLLOAD_FALUT_RST=xTuchPadToMB_TimerConversion(Holding_Reg[867]);	//overlaod fault reset
	SET_DRY_RUN_FAULT_RST=xTuchPadToMB_TimerConversion(Holding_Reg[868]);	//dryrun fault reset

	SET_TANK_FILING_TME=xTuchPadToMB_TimerConversion(Holding_Reg[872]);	//Tank_Filing_on_Time
	SET_TANK_FILING_DELAY=xTuchPadToMB_TimerConversion(Holding_Reg[873]);	//Tank_Filing_OFF_TIME
#endif

#ifdef PTC_WATER_ANALYSER
	SET_SAMPLING_TIME=xTuchPadToMB_TimerConversion(Holding_Reg[875]);	//sampling time
	SET_DOSING_TIME=xTuchPadToMB_TimerConversion(Holding_Reg[876]);	//Dosing time
	SET_PUMP_ON_DELAY=xTuchPadToMB_TimerConversion(Holding_Reg[877]); 	// maximum pump on time
//	SET_INLET_PUMP_TIME=xTuchPadToMB_TimerConversion(Holding_Reg[877]); 	// inlet pump on time

#endif
}

void xMB_TO_SCREEN(void)
{
	//3  MB TO Screen
	//	for(i=0;i<13;i++)
	//	{
	//		Holding_Reg[536+i]=MB_ToScreen_TimerConversion(Holding_Reg[436+i]);///1 pump
	//	}
#ifdef STPX
//	Holding_Reg[1083]=xMB_ToScreen_TimerConversion(Holding_Reg[540]);  	//Air blower on time
	Holding_Reg[1084]=xMB_ToScreen_TimerConversion(SET_PUMP3_OFF_TIME);  	//Air blower pump off time
	Holding_Reg[1101]=xMB_ToScreen_TimerConversion(AIR_BLOWER_CHANGE_OVER_TIME);  	//Air blower change over time
	Holding_Reg[1102]=xMB_ToScreen_TimerConversion(SET_PUMP_CHANGE_OVER_TIME); 	// maximum pump on time

	Holding_Reg[1091]=xMB_ToScreen_TimerConversion(SET_PUMP6_ON_TIME);  	// ozone pump on time
	Holding_Reg[1092]=xMB_ToScreen_TimerConversion(SET_PUMP6_OFF_TIME);	// ozone pump on time
	Holding_Reg[1097]=xMB_ToScreen_TimerConversion(SET_OVERLLOAD_FALUT_RST);	//overlaod fault reset
	Holding_Reg[1098]=xMB_ToScreen_TimerConversion(SET_DRY_RUN_FAULT_RST);	//dryrun fault reset

	Holding_Reg[1103]=xMB_ToScreen_TimerConversion(SET_TANK_FILING_TME);	//Tank_Filing_on_Time
	Holding_Reg[1104]=xMB_ToScreen_TimerConversion(SET_TANK_FILING_DELAY);	//Tank_Filing_OFF_TIME
#endif
#ifdef PTC
	Holding_Reg[1108]=xMB_ToScreen_TimerConversion(SET_SAMPLING_TIME);	//sampling time
	Holding_Reg[1109]=xMB_ToScreen_TimerConversion(SET_DOSING_TIME);	//Dosing time
	Holding_Reg[1110]=xMB_ToScreen_TimerConversion(SET_PUMP_ON_DELAY); 	// maximum pump on time

	Holding_Reg[1105]=xMB_ToScreen_TimerConversion(PUMP4_RUN_TIME_REMAIN);	//sampling_pump_time_remaining
	Holding_Reg[1106]=xMB_ToScreen_TimerConversion(PUMP5_RUN_TIME_REMAIN);	//Dosing_pump_time_remaining
	Holding_Reg[1107]=xMB_ToScreen_TimerConversion(PUMP_DELAY_TIME_REMAIN); 	// Pump_delay_on_time_remaining
//	Holding_Reg[1107]=xMB_ToScreen_TimerConversion(PUMP1_RUN_TIME_REMAIN); 	// Pump_delay_on_time_remaining
#endif
}
void xIcon_Define_On_HMI_location(void)// image and time send / display on screen
{
#ifdef STPx
	if(VOLT_RYB > 360 && VOLT_FAULT==0 )	//3-PH POWER
	{
		Holding_Reg[1035] = 13;
	}
	else
	{
		Holding_Reg[1035] = 10;
	}

//pump logic on off warning
	for(i = 0; i < 11; i++)
	{
	    if ((Holding_Reg[297 + i]) == 0)
	    {
	        Holding_Reg[1001 + i] = 0;
	    }
	    else if ((Holding_Reg[297 + i]) == 1)
	    {
	        Holding_Reg[1001 + i] = 1;
	    }
	    else if ((Holding_Reg[297 + i]) == 2)
	    {
	        Holding_Reg[1001 + i] = 2;
	    }
	    else if ((Holding_Reg[297 + i]) == 3)
	    {
	        Holding_Reg[1001 + i] = 3;
	    }
	}

	//cloring dosizn pump
	for(i=0;i<2;i++)
	{
		if(Holding_Reg[301+i]==0)
		{
			Holding_Reg[1012 + i] = 0;
		}
		else if(Holding_Reg[301+i]==1)
		{
			Holding_Reg[1012 + i] = 1;
		}
		else if(Holding_Reg[301+i]==2)
		{
			Holding_Reg[1012 + i] = 2;
		}
		else if(Holding_Reg[301+i]==2)
		{
			Holding_Reg[1012 + i] = 2;
		}
	}

	if(Holding_Reg[307]==0){Holding_Reg[1014]=0;}
	else if(Holding_Reg[307]==1){Holding_Reg[1014]=1;}
	else if(Holding_Reg[307]==2){Holding_Reg[1014]=2;}
	else if(Holding_Reg[307]==3){Holding_Reg[1014]=3;}
	else{}

	//voltage_fault
	if(VOLT_FAULT==0)//Power ok
	{
		Holding_Reg[1016]=20;
	}
	if(VOLT_FAULT==1)//R-PH
	{
			Holding_Reg[1016]=17;
	}
	if(VOLT_FAULT ==2)//Y-PH
	{
		Holding_Reg[1016]=19;
	}
	if(VOLT_FAULT==3)//B-PH
	{
		Holding_Reg[1016]=22;
	}
	if(VOLT_FAULT ==4)//PH-REVERSE
	{
		Holding_Reg[1016]=21;
	}
	if(VOLT_FAULT==5)//No power
	{
		Holding_Reg[1016]=16;
	}
	if(VOLT_FAULT==6)//OVER_VOLT
	{
		Holding_Reg[1016]=23;
	}
	if(VOLT_FAULT==7)//UNDER_VOLT
	{
		Holding_Reg[1016]=18;
	}

//	 Float Level Status Update
	for (i = 0; i < 4; i++)
	{
	    if (Holding_Reg[49 + i] == 0)     // Flow OFF
	    {
	        Holding_Reg[1017 + i] = 14;
	    }
	    else                              // Flow ON
	    {
	        Holding_Reg[1017 + i] = 15;
	    }
	}

	// Pump Alarm Status
	for (i = 0; i < 15; i++)
	{
	    if (Holding_Reg[205 + i] == 0)            // Run OK
	    {
	        Holding_Reg[1021 + i] = 13;
	    }
	    else if (Holding_Reg[205 + i] == 4)       // Dry Run / Low Load
	    {
	        Holding_Reg[1021 + i] = 11;
	    }
	    else if (Holding_Reg[205 + i] == 5)       // Overload
	    {
	        Holding_Reg[1021 + i] = 12;
	    }
	    else if (Holding_Reg[205 + i] == 6)       // OFF
	    {
	        Holding_Reg[1021 + i] = 10;
	    }

	}


// Digital Input (24)
	for (i = 0; i < 24; i++)
	{
	    if (Holding_Reg[49 + i] == 0)     // OFF condition
	    {
	        Holding_Reg[1037 + i] = 0;    // write OFF status image number
	    }
	    else                              // ON condition
	    {
	        Holding_Reg[1037 + i] = 1;    // write ON status image number
	    }
	}

// Digital Output (16)
	for (i = 0; i < 16; i++)
	{
	    if (Holding_Reg[83 + i] == 0)     // OFF condition
	    {
	        Holding_Reg[1061 + i] = 0;    // Write OFF image ID
	    }
	    else                              // ON condition
	    {
	        Holding_Reg[1061 + i] = 1;    // Write ON image ID
	    }
	}

//	 BMS Condition (3 signals)
	for (i = 0; i < 3; i++)
	{
	    if (Holding_Reg[626 + i] == 0)      // OFF condition
	    {
	        Holding_Reg[1077 + i] = 0;      // Write OFF image number
	    }
	    else                                // ON condition
	    {
	        Holding_Reg[1077 + i] = 1;      // Write ON image number
	    }
	}
#ifdef IOT
	if(IOT_STATUS==1)
	{
		Holding_Reg[1077] = 1;
	}
	else
	{
		Holding_Reg[1077] = 0;
	}
#endif

	for(i=0;i<11;i++)//This is used for Pump Activate and Deactivate
	{
	    if(Holding_Reg[675+i]) //pump activate
	    {
	        Holding_Reg[1244+i]=29; //Pump activate image no.
	    }
	    else
	    {
	        Holding_Reg[1244+i]=30;//Pump deactivate image no.
	    }
	}

	if(Holding_Reg[679]|| Holding_Reg[680]) //this is used for closine dosing pump
	{
		Holding_Reg[1255]=29;
	}
	else
	{
		Holding_Reg[1255]=30;
	}

	if(Holding_Reg[686])  //This is used for ozone pump
	{
		Holding_Reg[1256]=29;
	}
	else
	{
		Holding_Reg[1256]=30;
	}


	if(Holding_Reg[803]) //Start
	{

	}
	else if(Holding_Reg[804])//stop
	{

	}
	else if(Holding_Reg[805])//Reset
	{
		 EEPROM.MOTOR1_FAULT_TYPE=0;
		 EEPROM.MOTOR2_FAULT_TYPE=0;
		 EEPROM.MOTOR3_FAULT_TYPE=0;
		 EEPROM.MOTOR4_FAULT_TYPE=0;
		 EEPROM.MOTOR5_FAULT_TYPE=0;
		 EEPROM.MOTOR6_FAULT_TYPE=0;
		 EEPROM.MOTOR7_FAULT_TYPE=0;
		 EEPROM.MOTOR8_FAULT_TYPE=0;
		 EEPROM.MOTOR9_FAULT_TYPE=0;
		 EEPROM.MOTOR10_FAULT_TYPE=0;
		 EEPROM.MOTOR11_FAULT_TYPE=0;
		 EEPROM.MOTOR12_FAULT_TYPE=0;
	}
	else
	{

	}
#endif

#ifdef BOOSTER


	//voltage_fault
	if(VOLT_FAULT==0)//Power ok
	{
		Holding_Reg[1538]=20;
	}
	if(VOLT_FAULT==1)//R-PH
	{
		Holding_Reg[1538]=17;
	}
	if(VOLT_FAULT ==2)//Y-PH
	{
		Holding_Reg[1538]=19;
	}
	if(VOLT_FAULT==3)//B-PH
	{
		Holding_Reg[1538]=22;
	}
	if(VOLT_FAULT ==4)//PH-REVERSE
	{
		Holding_Reg[1538]=21;
	}
	if(VOLT_FAULT==5)//No power
	{
		Holding_Reg[1538]=16;
	}
	if(VOLT_FAULT==6)//OVER_VOLT
	{
		Holding_Reg[1538]=23;
	}
	if(VOLT_FAULT==7)//UNDER_VOLT
	{
		Holding_Reg[1538]=18;
	}



	// Pump fault  auto
	for (i = 0; i < 6; i++)
	{
	    if (Holding_Reg[205 + i] == 0)            // Run OK
	    {
	        Holding_Reg[1471 + i] = 81;
	    }
	    else if (Holding_Reg[205 + i] == 4)       // Dry Run / Low Load
	    {
	        Holding_Reg[1471 + i] = 82;
	    }
	    else if (Holding_Reg[205 + i] == 5)       // Overload
	    {
	        Holding_Reg[1471 + i] = 83;
	    }
	    else if (Holding_Reg[205 + i] == 6)       // OFF
	    {
	        Holding_Reg[1471 + i] = 84;
	    }
//	    else if (Holding_Reg[205 + i] == 6)        //  vfd fault
//	    {
//	        Holding_Reg[1471 + i] = 85;
//	    }

	}

//	// vfd fault  auto
//	for (i = 0; i < 6; i++)
//	{
//	    if (Holding_Reg[385 + i] == 0)            // Run OK
//	    {
//	        Holding_Reg[1411 + i] = 81;
//	    }
//	    else if (Holding_Reg[385 + i] == 4)       // Dry Run / Low Load
//	    {
//	        Holding_Reg[1411 + i] = 82;
//	    }
//	    else if (Holding_Reg[385 + i] == 5)       // Overload
//	    {
//	        Holding_Reg[1411 + i] = 83;
//	    }
//	    else if (Holding_Reg[385 + i] == 6)       // OFF
//	    {
//	        Holding_Reg[1411 + i] = 84;
//	    }
////	    else if (Holding_Reg[385 + i] == 6)        //  vfd fault
////	    {
////	        Holding_Reg[1471 + i] = 85;
////	    }
//
//	}

	//Pressure Trasnmiiter status

	 if(Holding_Reg[370]==1)
	 {
		 Holding_Reg[1448] = 31;	//Pressure Trasnmitter connect
	 }
	 else
	 {
		 Holding_Reg[1448] = 32;   //Pressure Trasnmitter not- connect
	 }
	 //SD CARD STATUS
	 if(Holding_Reg[415]==1)
	 {
		 Holding_Reg[1446] = 178;	//SD CARD connect
	 }
	 else
	 {
		 Holding_Reg[1446] =13 ;   //SD CARD not- connect
	 }

	 //WIFI STATUS
	 if(Holding_Reg[414]==1)
	 {
		 Holding_Reg[1449] = 11;	//SD CARD connect
	 }
	 else if(Holding_Reg[414]==2)
	 {
		 Holding_Reg[1449] = 12;   //SD CARD not- connect
	 }
	 else
	 {
		 Holding_Reg[1449] = 13;   //SD CARD not- connect
	 }

	// Pump fault  manual
	for (i = 0; i < 6; i++)
	{
	    if (Holding_Reg[205 + i] == 0)            // Run OK
	    {
	        Holding_Reg[1528 + i] = 81;
	    }
	    else if (Holding_Reg[205 + i] == 4)       // Dry Run / Low Load
	    {
	        Holding_Reg[1528 + i] = 82;
	    }
	    else if (Holding_Reg[205 + i] == 5)       // Overload
	    {
	        Holding_Reg[1528 + i] = 83;
	    }
	    else if (Holding_Reg[205 + i] == 6)       // OFF
	    {
	        Holding_Reg[1528 + i] = 84;
	    }
//	    else if (Holding_Reg[205 + i] == 6)        //  vfd fault
//	    {
//	        Holding_Reg[1471 + i] = 85;
//	    }

	}

	//This is used for Pump Activate and Deactivate
	for(i=0;i<6;i++)
	{
	    if(Holding_Reg[726+i]) //pump activate
	    {
	        Holding_Reg[1432+i]=101; //Pump activate image no.
	    }
	    else
	    {
	        Holding_Reg[1432+i]=102;//Pump deactivate image no.
	    }
	}

	if(Holding_Reg[725]==1)  //this is used for pump type 3ph -1ph
	{
		Holding_Reg[1442]=112; //3-PH
	}
	else
	{
		Holding_Reg[1442]=111; //on  1-PH
	}

	if(Holding_Reg[724]==1)  //this is used for pump type 3ph -1ph
	{
		Holding_Reg[1443]=171; //START_DELTA
	}
	else
	{
		Holding_Reg[1443]=172; //DOL
	}

	if(Holding_Reg[723]==1)  //this is used SYSTEM TYPE
	{
		Holding_Reg[1444]=121; //TANK FILLING
	}
	else
	{
		Holding_Reg[1444]=122; //TAP FEEDING
	}

	if(Holding_Reg[722]==1)  //this is used MANUAL ACTIVATE AND DEACTIVATE
	{
		Holding_Reg[1445]=101; //Activate
	}
	else
	{
		Holding_Reg[1445]=102; //Deactivate

	}
//POOJA CODE
//PUMP MODE AUTO/MANUAL
	for(i = 0; i < 6; i++)
	{
	    if(Holding_Reg[281 + i] == 1)
	    {
	        Holding_Reg[1401 + i] = 66; // AUTO MODE
	    }
	    else if(Holding_Reg[281 + i] == 0)
	    {
	        Holding_Reg[1401 + i] = 67; // MANUAL
	    }
	    else
	    {
	        Holding_Reg[1401 + i] = 68; // NO MODE
	    }
	}
	// PUMP ON/OFF STATUS
	for(i = 0; i < 3; i++)
	{
	    if(Holding_Reg[297 + i] == 1)
	    {
	        Holding_Reg[1421 + i] = 57; // ON
	    }
	    else if(Holding_Reg[297 + i] == 0)
	    {
	        Holding_Reg[1421 + i] = 58; // OFF
	    }
	    else
	    {
	        Holding_Reg[1421 + i] = 56; // NO MODE
	    }
	}
	//FOR HANDLING 300 RESERVED
	for(i = 0; i < 3; i++)
	{
	    if(Holding_Reg[301 + i] == 1)
	    {
	        Holding_Reg[1424 + i] = 57; // ON
	    }
	    else if(Holding_Reg[301 + i] == 0)
	    {
	        Holding_Reg[1424 + i] = 58; // OFF
	    }
	    else
	    {
	        Holding_Reg[1424 + i] = 56; // NO MODE
	    }
	}
//PUMP RUNNING STATUS
	for (i = 0; i < 6; i++)
	{
	    if (Holding_Reg[385 + i] == 0)           //VFD
	    {
	        Holding_Reg[1411 + i] = 76;
	    }
	    else if (Holding_Reg[385 + i] == 4)     //DOL
	    {
	        Holding_Reg[1411 + i] = 77;
	    }
	    else if (Holding_Reg[385 + i] == 5)   //OFF
	    {
	        Holding_Reg[1411 + i] = 78;
	    }
	    else if (Holding_Reg[385 + i] == 6)    //NO CONDITION
	    {
	        Holding_Reg[1411 + i] = 79;
	    }
#endif

}

int xMB_ToTuchPad_TimerConversion(unsigned int time)
{
	unsigned int hr,min;
	if(time>6000){return 0;}

	hr=time/60.0;
	min=time-(hr*60);

	hr=(hr*100)+min;

	// min = time%100;
	// hr = time/100;
	return (hr);
}

int xMB_ToScreen_TimerConversion(unsigned int time)// test ok
{
	unsigned int hr,min;
	unsigned char string[5];
	hr=time/60;
	min=time-(hr*60);
	hr=(hr*100)+min;
	string[3] = hr%10;hr=hr/10;
	string[2] = hr%10;hr=hr/10;
	string[1] = hr%10;hr=hr/10;
	string[0] = hr%10;

	hr = (string[0]<<12 | string[1]<<8 | string[2]<<4 | string[3]);
	//printf("hr receive%d\n",hr);
	return(hr);
}
int xTuchPadToMB_TimerConversion(unsigned int time)
{
	unsigned int hr,min;
	if(time>6000){return 0;}
	//hr=time/60.0;
	//min=time-(hr*60);
	min = time%100;
	hr = time/100;

	return ((hr*60) + min);
}
void HMI_READ_WRITE(void)
{
    if(HM_Mode==1)// setting mode
	{
    	if((Holding_Reg[801] == 9991 || Holding_Reg[801] == Internal_SYSTEM_PASSWORD) && HMI_Setting_Flag==0)
//    	if(Holding_Reg[801] == 9991  && HMI_Setting_Flag==0)
		{
			ModLoc=26;
		}
    	else if(Holding_Reg[827] == HMI_PASSWARD2  && HMI_Setting_Flag2==0)
    	{
    		ModLoc=26;
    	}
		else if(ModLoc<6 || ModLoc>25)
		{
			ModLoc=6;
		}
	}
	else if(HM_Mode==2)//save setting
	{
//		Holding_Reg[802]=0; //HOME_MODE
//		Holding_Reg[801]=0;//HMI_PASSWORD
		if(ModLoc==26)
		{
			HM_Mode=0;
			//Write_eeprom_setting();
			//SettingArrayWriteFunction();
			ModLoc=0;
			//HMI_Setting_Flag=0;
		}
	}
	if(HM_Mode==0)//regular
	{
		if(ModLoc==0)
		{
			ModLoc=13; //13
		}//7
		if(ModLoc==26) //26
		{
			ModLoc=9;
		}//26
		HMI_Setting_Flag=0;
		HMI_Setting_Flag2=0;
		Holding_Reg[802]=0;
	}
	switch (ModLoc)
	{
#ifdef xyz
	case 1:
		if(readHoldingRegistersMaster(HMI_MODNUM, HMI_ADDRESS, 4101, 99)) { ModLoc++; } // R_Y_B_Voltage, Analog_input, Analog_output, digital_input
		break;

	case 2:
		if(readHoldingRegistersMaster(HMI_MODNUM, HMI_ADDRESS, 4201, 99)) { ModLoc++;}
		break;

	case 3:
		if(readHoldingRegistersMaster(HMI_MODNUM, HMI_ADDRESS, 4301, 99)) { ModLoc++;}// VOLTAGE_FAULT, PUMP_FAULT, PUMPS_RYB_CURRENT
		break;

	case 4:
		if(readHoldingRegistersMaster(HMI_MODNUM, HMI_ADDRESS, 4401, 99)) { ModLoc++;}
		break;

	case 5:
		if(readHoldingRegistersMaster(HMI_MODNUM, HMI_ADDRESS, 4501, 99)) { ModLoc++; }
		break;

	case 6:
		if(readHoldingRegistersMaster(HMI_MODNUM, HMI_ADDRESS, 4601, 100))  //Setting read only
		{
			ModLoc++;
		}
		break;
#endif
	case 7:
//		if(readHoldingRegistersMaster(HMI_MODNUM, HMI_ADDRESS, 4701,100))
//		{
			ModLoc++;
//		}
		break;

	case 8:
//		if(readHoldingRegistersMaster(HMI_MODNUM, HMI_ADDRESS, 4801, 99))
//		{
			ModLoc++;
//		}
		break;

	case 9:
		if(HM_Mode==0)
		{
			if(readHoldingRegistersMaster(HMI_MODNUM, HMI_ADDRESS,4901, 50))   //Password //Home nutton
			{
				ModLoc++;
			}
		}
		else if(HM_Mode==1 ||HM_Mode==2 )  //setting mode and home back mode i want to read data input home button
		{
			if(readHoldingRegistersMaster(HMI_MODNUM, HMI_ADDRESS,4901, 99))   //Password //Home nutton
			{
				ModLoc++;
			}
		}

		if(ModLoc==10)
		{
			read_hmi_return_key_function();

		}
		break;
	case 10:
		if(readHoldingRegistersMaster(HMI_MODNUM, HMI_ADDRESS,5000, 100))
		{
			ModLoc++;
		}
		break;

	case 11:
		ModLoc++;
		break;
	case 12:
		// No operation, just move on
		ModLoc++;
		break;
	case 13:
		if(writeMultipleRegistersMaster(HMI_MODNUM, HMI_ADDRESS, 4101, 0, 99))
		{
			ModLoc++;
		}
		break;

	case 14:
		if(writeMultipleRegistersMaster(HMI_MODNUM, HMI_ADDRESS, 4201, 0, 99))
		{
			ModLoc++;
		}
		break;

	case 15:
		if(writeMultipleRegistersMaster(HMI_MODNUM, HMI_ADDRESS, 4301, 0, 99))
		{
			ModLoc++;
		}
		break;

	case 16:
		if(writeMultipleRegistersMaster(HMI_MODNUM, HMI_ADDRESS, 4401, 0, 99))
		{
			ModLoc++;
		}
		break;

	case 17:
		if(writeMultipleRegistersMaster(HMI_MODNUM, HMI_ADDRESS, 4501, 0, 99))
		{
			ModLoc++;
		}
		break;

	case 18:
		if(HM_Mode==1) //setting mode here we will skip for read data from hmi
		{
			ModLoc++;
		}
		else
		{
			if(writeMultipleRegistersMaster(HMI_MODNUM, HMI_ADDRESS, 4601, 0, 99))  ///setting
			{
				ModLoc++;
			}

		}
		break;

	case 19:
		if(writeMultipleRegistersMaster(HMI_MODNUM, HMI_ADDRESS, 4701, 0, 99))
		{
			ModLoc++;
		}
		break;

	case 20:
		if(writeMultipleRegistersMaster(HMI_MODNUM, HMI_ADDRESS, 4801,0,99))
		{
			ModLoc++;
		}
		break;

	case 21:
		if(HM_Mode==1)  //here i will write only return key and and home mode and setting mode,skipping data input writing beacause i want to read only
		{

			if(HMI_RETURN_KEY_WRITE==1)
			{
				//if(Holding_Reg[826]){Holding_Reg[826]=0;Holding_Reg[827]=0;	HMI_Setting_Flag2=0;}

				if(HMI_RETURN_KEY_WRITE_FEEDBACK==0){HMI_return_key_write_function();}
				if(writeMultipleRegistersMaster(HMI_MODNUM, HMI_ADDRESS, 4903,0, 50)) //password and home return key
				{
						HMI_RETURN_KEY_WRITE=0;
						HMI_RETURN_KEY_WRITE_FEEDBACK=0;
						ModLoc++;
				}
			}
			else
			{
				ModLoc++;
			}

		}
		else if(HM_Mode==2)
		{
			if(writeMultipleRegistersMaster(HMI_MODNUM, HMI_ADDRESS, 4901,0, 99)) //password and home return key
			{
				ModLoc++;
			}
		}
		else
		{
			if(HMI_RETURN_KEY_WRITE==1)
			{
				if(HMI_RETURN_KEY_WRITE_FEEDBACK==0){HMI_return_key_write_function();}

				if(writeMultipleRegistersMaster(HMI_MODNUM, HMI_ADDRESS, 4902,0, 99)) //password and home return key
				{
					HMI_RETURN_KEY_WRITE=0;
					HMI_RETURN_KEY_WRITE_FEEDBACK=1;
					ModLoc++;

				}
			}
			else
			{
				if(writeMultipleRegistersMaster(HMI_MODNUM, HMI_ADDRESS, 4951,0, 49)) //password and home return key
				{
					ModLoc++;
				}
			}
		}

		break;

	case 22:
		if(writeMultipleRegistersMaster(HMI_MODNUM, HMI_ADDRESS, 5000, 0, 99))
		{
			ModLoc++;
		}
		break;

	case 23:
		if(writeMultipleRegistersMaster(HMI_MODNUM, HMI_ADDRESS, 5100, 0, 99))
		{
			ModLoc++;
		}
		break;

	case 24:
		if(writeMultipleRegistersMaster(HMI_MODNUM, HMI_ADDRESS, 5200, 0, 99))
		{
			ModLoc++;
		}
		break;

	case 25:
		if(writeMultipleRegistersMaster(HMI_MODNUM, HMI_ADDRESS, 5300, 0, 99))
		{
			ModLoc++;
		}

		break;
	case 26:
		if(writeMultipleRegistersMaster(HMI_MODNUM, HMI_ADDRESS, 132, 1, 2))//PAGE SHIFT
		{
			ModLoc++;
			if(Holding_Reg[801]){HMI_Setting_Flag++;}
			if(Holding_Reg[827]){HMI_Setting_Flag2++;}
		}
		break;

	default:
		ModLoc = 0;
		break;
	}
}

void HMI_Display(void)
{
	HMI_Adjusment();

	if ((Holding_Reg[801] == 9991 || Holding_Reg[801] == Internal_SYSTEM_PASSWORD) && (HM_Mode == 0))
//	if (Holding_Reg[801] == 9991 && HM_Mode == 0)
	{
		HM_Mode=1;
		if(HMI_Setting_Flag==0)
		{
			Holding_Reg1[132]=0x5A01;// HMI PAGE CHANGE CMD
			Holding_Reg1[133]=3;// HMI PAGE LOCATION
		}
	}
	else
	{

		if(Holding_Reg[827]== HMI_PASSWARD2 && HM_Mode == 1 && HMI_Setting_Flag2==0)
		{
			if(HMI_Setting_Flag2==0)
			{
				Holding_Reg1[132]=0x5A01;// HMI PAGE CHANGE CMD
				Holding_Reg1[133]=5;// HMI PAGE LOCATION
			}
		}
	    if(Holding_Reg[802] && HM_Mode==1)//// this is password
		{
		//	Holding_Reg[801]=0;
			HM_Mode=2;
			ModLoc=6;
		}

	}
	/* YATLA CODE SIMPLE AHE TO POOJA COMPLETE KARE */
	if(HM_Mode==0)//Normal mode
	{
		if(ModLoc>19)
		{
			xMB_TO_TOUCH();//MB cha data touch la takaycha
		}
		if(ModLoc>22)  //ICON
		{
			xIcon_Define_On_HMI_location();
		}

		if(ModLoc>22)
		{
			//xTOUCH_TO_MB();  //touch cha data mb la dyaycha
			xMB_TO_SCREEN();	//MB cha data screen la pathavaycha
		}
	}
	if(HM_Mode==1)
	{
		if(HMI_Setting_Flag==0)
		{
			xMB_TO_TOUCH();
		}
		else
		{
			if(ModLoc > 21)
			{
				xIcon_Define_On_HMI_location();
			}

			if(ModLoc >11)
			{
				xTOUCH_TO_MB();
			}
			if(ModLoc >10)
			{
				xMB_TO_SCREEN();
			}

		}
	}
	if(HM_Mode==2)
	{
		xIcon_Define_On_HMI_location();

		xTOUCH_TO_MB();

		xMB_TO_SCREEN();
	}
}

void HMI_Adjusment(void)
{
	if(HM_Mode==2) //password  //This is used to reset HMI password when MODE IS 2
	{
		if(Holding_Reg[801])  //password
		{
			Holding_Reg[801]=0;
		}
		if(Holding_Reg[802])  //home button
		{
			Holding_Reg[802]=0;
		}
		if(Holding_Reg[827]) //password2
		{
			Holding_Reg[827]=0;
		}
	}
	if(HM_Mode==0)
	{
		if(Holding_Reg[802]){Holding_Reg[802]=0;}//home mode
		if(Holding_Reg[803]){Holding_Reg[803]=0;}//START
		if(Holding_Reg[804]){Holding_Reg[804]=0;}//STOP
		if(Holding_Reg[805]){Holding_Reg[805]=0;}//Reset

	}


}

void read_hmi_return_key_function(void)
{

#ifdef STPx
	uint8_t found = 0;
	for(int i=0;i<25;i++)
	{
		if(Holding_Reg[802+i])
		{
			found=1;
		}
	}
	HMI_RETURN_KEY_WRITE=found;
#endif
//	if(Holding_Reg[826])
//	{
////		Holding_Reg[826]=0;
////		Holding_Reg[827]=0;
//		HMI_RETURN_KEY_WRITE=1;
//	}
#ifdef BOOSTER
	uint8_t found = 0;
	for(int i=0;i<32;i++)
	{
		if(Holding_Reg[802+i])
		{
			found=1;
		}
	}
	HMI_RETURN_KEY_WRITE=found;
#endif

}



void HMI_return_key_write_function(void)
{
#ifdef STPx
	if(HM_Mode==1)
	{
		if(Holding_Reg[826]){Holding_Reg[826]=0;Holding_Reg[827]=0;	HMI_Setting_Flag2=0;} //back button

		for(int z = 0; z < 11; z++)
		{
			// If HMI key pressed for pump z
			if (Holding_Reg[807 + z])
			{
				// Toggle pump status
				if (Holding_Reg[675 + z] == 1)
				{
					Holding_Reg[675 + z] = 0;   // Turn OFF
				}
				else
				{
					Holding_Reg[675 + z] = 1;   // Turn ON
				}

				Holding_Reg[807 + z] = 0;   // Clear key after processing
			}
		}

		if(Holding_Reg[819])   //This is used for ozone pump
		{
			if(Holding_Reg[586]==1)
			{
				Holding_Reg[586]=0; //ooff
			}
			else
			{
				Holding_Reg[586]=1; //on
			}
			Holding_Reg[819]=0;
		}
	}

	else
	{
		if(Holding_Reg[803]) //Start
		{
			Holding_Reg[803]=0;
		}
		if(Holding_Reg[804])//stop
		{
			Holding_Reg[804]=0;
		}
		if(Holding_Reg[805])//Reset
		{
			 EEPROM.MOTOR1_FAULT_TYPE=0;
			 EEPROM.MOTOR2_FAULT_TYPE=0;
			 EEPROM.MOTOR3_FAULT_TYPE=0;
			 EEPROM.MOTOR4_FAULT_TYPE=0;
			 EEPROM.MOTOR5_FAULT_TYPE=0;
			 EEPROM.MOTOR6_FAULT_TYPE=0;
			 EEPROM.MOTOR7_FAULT_TYPE=0;
			 EEPROM.MOTOR8_FAULT_TYPE=0;
			 EEPROM.MOTOR9_FAULT_TYPE=0;
			 EEPROM.MOTOR10_FAULT_TYPE=0;
			 EEPROM.MOTOR11_FAULT_TYPE=0;
			 EEPROM.MOTOR12_FAULT_TYPE=0;
			 Holding_Reg[805]=0;
		}
		else
		{

		}
	}
	HMI_RETURN_KEY_WRITE_FEEDBACK=1;
#endif

#ifdef BOOSTER

	if(HM_Mode==1)
	{
	//	if(Holding_Reg[826]){Holding_Reg[826]=0;Holding_Reg[827]=0;	HMI_Setting_Flag2=0;} //back button

		for(int z = 0; z < 6; z++)
		{
			// If HMI key pressed for pump z
			if (Holding_Reg[807 + z])
			{
				// Toggle pump status
				if (Holding_Reg[726 + z] == 1)
				{
					Holding_Reg[726 + z] = 0;   // Turn OFF
				}
				else
				{
					Holding_Reg[726 + z] = 1;   // Turn ON
				}

				Holding_Reg[807 + z] = 0;   // Clear key after processing
			}
		}

		if(Holding_Reg[822])   //this is used for pump type 3ph -1ph
		{
			if(Holding_Reg[725]==1)
			{
				Holding_Reg[725]=0; //
			}
			else
			{
				Holding_Reg[725]=1; //on
			}
			Holding_Reg[822]=0;
		}
		else
		{

		}

		if(Holding_Reg[828])   //this is used for STARTER TYPE
		{
			if(Holding_Reg[724]==1)
			{
				Holding_Reg[724]=0; //ooff
			}
			else
			{
				Holding_Reg[724]=1; //on
			}
			Holding_Reg[828]=0;
		}
		else
		{

		}

		if(Holding_Reg[823])   //this is used for SYSTEM TYPE TAP FEEDING ,TANK FEEDING
		{
			if(Holding_Reg[723]==1)
			{
				Holding_Reg[723]=0; //ooff
			}
			else
			{
				Holding_Reg[723]=1; //on
			}
			Holding_Reg[823]=0;
		}
		else
		{

		}

		if(Holding_Reg[833])   //this is used for MANUAL PUMP ACTIVATE DECATIVATE
		{
			if(Holding_Reg[722]==1)
			{
				Holding_Reg[722]=0; //ooff
			}
			else
			{
				Holding_Reg[722]=1; //on
			}
			Holding_Reg[833]=0;
		}
		else
		{

		}

		if(Holding_Reg[830])  //this is used for automatic setting
		{
			Holding_Reg[830]=0;
		}
		else
		{

		}

		if(Holding_Reg[831]) //this is used for factory reset
		{
			Holding_Reg[831]=0;
		}
		else
		{

		}

	}

	else
	{
		if(Holding_Reg[803]) //Start
		{
			Holding_Reg[803]=0;
		}
		if(Holding_Reg[804])//stop
		{
			Holding_Reg[804]=0;
		}
		if(Holding_Reg[805])//Reset
		{
			 EEPROM.MOTOR1_FAULT_TYPE=0;
			 EEPROM.MOTOR2_FAULT_TYPE=0;
			 EEPROM.MOTOR3_FAULT_TYPE=0;
			 EEPROM.MOTOR4_FAULT_TYPE=0;
			 EEPROM.MOTOR5_FAULT_TYPE=0;
			 EEPROM.MOTOR6_FAULT_TYPE=0;
			 EEPROM.MOTOR7_FAULT_TYPE=0;
			 EEPROM.MOTOR8_FAULT_TYPE=0;
			 EEPROM.MOTOR9_FAULT_TYPE=0;
			 EEPROM.MOTOR10_FAULT_TYPE=0;
			 EEPROM.MOTOR11_FAULT_TYPE=0;
			 EEPROM.MOTOR12_FAULT_TYPE=0;
			 Holding_Reg[805]=0;
		}
		else
		{

		}
	}
	HMI_RETURN_KEY_WRITE_FEEDBACK=1;

#endif
}



void Modbus_data_sample(void)
{
//		VOLT_RYB = 440;
//		VOLT_RY = 230;
//		VOLT_YB = 229;
//		VOLT_RB = 231;
//		DG_VOLT_RY = 220;
//		DG_VOLT_YB = 219;
//		DG_VOLT_RB = 221;
//		M1R_CURR = 12;
//		M1Y_CURR = 11;
//		M1B_CURR = 13;
//		M2R_CURR = 15;
//		M2Y_CURR = 16;
//		M2B_CURR = 19;
//		M3R_CURR = 17;
//		M3Y_CURR = 12;
//		M3B_CURR = 11;
//		M4R_CURR = 15;
//		M4Y_CURR = 16;
//		M4B_CURR = 17;
//		M5R_CURR = 18;
//		M5Y_CURR = 19;
//		M5B_CURR = 12;
//		M6R_CURR = 14;
//		M6Y_CURR = 15;
//		M6B_CURR = 17;
////		CT_COIL_1 = 12;
////		CT_COIL_2 = 11;
//		AIN_1 = 512;
//		AIN_2 = 200;
//		AIN_3 = 700;
//		AIN_4 = 900;
//		AIN_5 = 800;
//		AOP_1 = 200;
//		AOP_2 = 400;
//		AOP_3 = 3333;
//		AOP_4 = 4000;
//		AOP_5 = 2300;
//		AOP_6 = 3400;
//		AOP_7 = 2200;
//		AOP_8 = 2400;
//		AOP_9 = 4100;
//		AOP_10 = 2023;
//		AOP_11 = 200;
//		AOP_12 = 400;
//		AOP_13 = 3333;
//		AOP_14 = 4000;
//		AOP_15 = 2300;
//		AOP_16 = 3400;
////		DIN_1 = 1;
////		DIN_2 = 0;
////		DIN_3 = 1;
////		DIN_4 = 0;
////		DIN_5 = 1;
////		DIN_6 = 0;
////		DIN_7 = 1;
////		DIN_8 = 0;
////		DIN_9 = 1;
////		DIN_10 = 0;
////		DIN_11 = 1;
////		DIN_12= 0;
////		DIN_13 = 1;
////		DIN_14= 0;
////		DIN_15 = 1;
////		DIN_16= 0;
////		DIN_17 = 1;
////		DIN_18= 0;
////		DIN_19 = 1;
////		DIN_20= 0;
////		DIN_21= 1;
////		DIN_22= 0;
////		DIN_23= 1;
////		DIN_24= 0;
////		DIN_25= 1;
////		DIN_26= 0;
////		DIN_27= 1;
////		DIN_28= 0;
////		DIN_29= 1;
////		DIN_30= 0;
////		DIN_31= 1;
////		DIN_32= 1;
////		DIN_33= 1;
////		DIN_34= 1;
////		DOP_1 = 1;
////		DOP_2 = 0;
////		DOP_3 = 1;
////		DOP_4 = 0;
////		DOP_5 = 1;
////		DOP_6 = 0;
////		DOP_7 = 1;
////		DOP_8 = 0;
////		DOP_9 = 1;
////		DOP_10 = 0;
////		DOP_11= 1;
////		DOP_12= 0;
////		DOP_13= 1;
////		DOP_14= 1;
////		DOP_15= 1;
////		DOP_16 =0;
//		WATT = 50;
//		P_FACTOR  = 1;
//		UNIT_PER_HR = 12;
//		VOLT_FAULT = 0;
////		PUMP1_FAULT_TYPE = 0;
////		PUMP2_FAULT_TYPE = 4;
////		PUMP3_FAULT_TYPE = 5;
////		PUMP4_FAULT_TYPE = 6;
////		PUMP5_FAULT_TYPE = 0;
////		PUMP6_FAULT_TYPE = 4;
////		PUMP7_FAULT_TYPE = 5;
////		PUMP8_FAULT_TYPE = 6;
////		PUMP9_FAULT_TYPE = 0;
////		PUMP10_FAULT_TYPE = 4;
////		PUMP11_FAULT_TYPE = 5;
////		PUMP12_FAULT_TYPE = 6;
////		PUMP13_FAULT_TYPE = 0;
////		PUMP14_FAULT_TYPE = 4;
////		PUMP15_FAULT_TYPE = 5;
//		PUMP1_R_CURR = 110;
//		PUMP1_Y_CURR = 130;
//		PUMP1_B_CURR = 140;
//		PUMP2_R_CURR = 210;
//		PUMP2_Y_CURR = 220;
//		PUMP2_B_CURR = 230;
//		PUMP3_R_CURR = 150;
//		PUMP3_Y_CURR = 250;
//		PUMP3_B_CURR = 260;
//		PUMP4_R_CURR = 270;
//		PUMP4_Y_CURR = 290;
//		PUMP4_B_CURR = 300;
//		PUMP5_R_CURR = 140;
//		PUMP5_Y_CURR = 210;
//		PUMP5_B_CURR = 220;
//		PUMP6_R_CURR = 230;
//		PUMP6_Y_CURR = 150;
//		PUMP6_B_CURR = 250;
//		PUMP7_R_CURR = 260;
//		PUMP7_Y_CURR = 270;
//		PUMP7_B_CURR = 290;
//		PUMP8_R_CURR = 140;
//		PUMP8_Y_CURR = 210;
//		PUMP8_B_CURR = 220;
//		PUMP9_R_CURR = 230;
//		PUMP9_Y_CURR = 150;
//		PUMP9_B_CURR = 250;
//		PUMP10_R_CURR = 260;
//		PUMP10_Y_CURR = 270;
//		PUMP10_B_CURR = 290;
//		PUMP11_R_CURR = 140;
//		PUMP11_Y_CURR = 210;
//		PUMP11_B_CURR = 220;
//		PUMP12_R_CURR = 230;
//		PUMP12_Y_CURR = 150;
//		PUMP12_B_CURR = 250;
//		PUMP13_R_CURR = 260;
//		PUMP13_Y_CURR = 270;
//		PUMP13_B_CURR = 290;
//		PUMP14_R_CURR = 140;
//		PUMP14_Y_CURR = 210;
//		PUMP14_B_CURR = 220;
//		PUMP15_R_CURR = 230;
//		PUMP15_Y_CURR = 150;
//		PUMP15_B_CURR = 250;
//		TOTAL_PUMP1_CURR = 360;
//		TOTAL_PUMP2_CURR = 370;
//		TOTAL_PUMP3_CURR = 390;
//		TOTAL_PUMP4_CURR = 460;
//		TOTAL_PUMP5_CURR = 480;
//		TOTAL_PUMP6_CURR = 490;
//		TOTAL_PUMP7_CURR = 550;
//		TOTAL_PUMP8_CURR = 600;
//		TOTAL_PUMP9_CURR = 670;
//		TOTAL_PUMP10_CURR = 740;
//		TOTAL_PUMP11_CURR = 750;
//		TOTAL_PUMP12_CURR = 680;
//		TOTAL_PUMP13_CURR = 650;
//		TOTAL_PUMP14_CURR = 550;
//		TOTAL_PUMP15_CURR = 540;
//		TOTAL_CURRENT = 800;
//		PUMP1_AM = 0;
//		PUMP2_AM = 1;
//		PUMP3_AM = 0;
//		PUMP4_AM = 1;
//		PUMP5_AM = 0;
//		PUMP6_AM = 1;
//		PUMP7_AM = 0;
//		PUMP8_AM = 1;
//		PUMP9_AM = 0;
//		PUMP10_AM = 1;
//		PUMP11_AM = 0;
//		PUMP12_AM = 1;
//		PUMP13_AM = 1;
//		PUMP14_AM = 1;
//		PUMP15_AM = 1;
//		SYS_AUTO_MANUAL_OFF = 1;
////		PUMP1_ON_OFF = 0;
////		PUMP2_ON_OFF = 1;
////		PUMP3_ON_OFF = 2;
////		PUMP4_ON_OFF = 3;
////		PUMP5_ON_OFF = 0;
////		PUMP6_ON_OFF = 1;
////		PUMP7_ON_OFF = 2;
////		PUMP8_ON_OFF = 3;
////		PUMP9_ON_OFF = 0;
////		PUMP10_ON_OFF = 1;
////		PUMP11_ON_OFF = 2;
////		PUMP12_ON_OFF = 3;
////		PUMP13_ON_OFF = 0;
////		PUMP14_ON_OFF = 1;
////		PUMP15_ON_OFF = 2;
//		PUMP1_ON_TIME = 3;
//		PUMP2_ON_TIME = 7;
//		PUMP3_ON_TIME = 5;
//		PUMP4_ON_TIME = 6;
//		PUMP5_ON_TIME = 5;
//		PUMP6_ON_TIME = 7;
//		PUMP7_ON_TIME = 5;
//		PUMP8_ON_TIME = 1;
//		PUMP9_ON_TIME = 5;
//		PUMP10_ON_TIME = 7;
//		PUMP11_ON_TIME = 5;
//		PUMP12_ON_TIME  = 1;
//		PUMP13_ON_TIME  = 3;
//		PUMP14_ON_TIME = 4;
//		PUMP15_ON_TIME = 5;
////		UG_TANK_LEVEL_PRCNT = 30;
////		OH_TANK_LEVEL_PRCNT = 90;
////		FAULT_RESET_TIME_REMAIN = 30;
////		CYCLIC_ON_TIME_REMAIN = 120;
////		CYCLIC_OFF_TIME_REMAIN = 90;
////		PUMP_SHIFT_CHANGE_OVER_TIME_REMAIN = 300;
////		NEXT_FILING_TIME_REMAIN = 600;
////		OVERLOAD_RESET_DELAY_REMAIN = 45;
////		Dryrun_RESET_DELAY_REMAIN = 75;
////		PUMP1_RUN_TIME_REMAIN = 50;
////		PUMP2_RUN_TIME_REMAIN = 90;
////		PUMP3_RUN_TIME_REMAIN = 120;
////		PUMP4_RUN_TIME_REMAIN = 150;
////		PUMP5_RUN_TIME_REMAIN = 230;
////		PUMP6_RUN_TIME_REMAIN = 300;
////		PUMP7_RUN_TIME_REMAIN = 80;
////		PUMP8_RUN_TIME_REMAIN = 120;
//		PUMP9_RUN_TIME_REMAIN = 180;
//		PUMP10_RUN_TIME_REMAIN = 190;
//		PUMP11_RUN_TIME_REMAIN = 240;
//		PUMP12_RUN_TIME_REMAIN = 85;
//		PUMP13_RUN_TIME_REMAIN = 220;
//		PUMP14_RUN_TIME_REMAIN = 240;
//		PUMP15_RUN_TIME_REMAIN = 260;
//		OVERLOAD_REMAIN = 45;
//		UNDERLOAD_REMAIN = 30;
//		TANK_FILING_TIME_REMAIN = 120;
//		Ozone_Cyclic_On_Time_Remain = 45;
//		TANK1_STATUS = 0;
//		TANK2_STATUS = 1;
//		TANK3_STATUS = 0;
//		TANK4_STATUS = 1;
//		TANK5_STATUS = 0;
//		TANK6_STATUS = 1;
//		TANK7_STATUS = 0;
//		TANK8_STATUS = 1;
//		TANK9_STATUS = 0;
//		TANK10_STATUS = 1;
//		PB_VALUE1 = 150;
//		PB_VALUE2 = 160;
//		PB_VALUE3 = 170;
//		PB_VALUE4 = 180;
//		PB_VALUE5 = 190;
//		PB_VALUE6 = 200;
//		PB_VALUE7 = 210;
//		PB_VALUE8 = 220;
//		PB_VALUE9 = 230;
//		PB_VALUE10 = 240;
//		PT_CONNECT1 = 103;
//		PT_CONNECT2 = 104;
//		PT_CONNECT3 = 105;
//		PT_CONNECT4 = 106;
//		PT_CONNECT5 = 107;
//		VFD1_SPEED_PERCENTAGE = 45;
//		VFD2_SPEED_PERCENTAGE = 72;
//		VFD3_SPEED_PERCENTAGE = 30;
//		VFD4_SPEED_PERCENTAGE = 88;
//		VFD5_SPEED_PERCENTAGE = 64;
//		VFD6_SPEED_PERCENTAGE = 15;
//		VFD7_SPEED_PERCENTAGE = 93;
//		VFD8_SPEED_PERCENTAGE = 53;
//		VFD9_SPEED_PERCENTAGE = 0;
//		VFD10_SPEED_PERCENTAGE = 100;
//		VFD1_FAULT = 1;
//		VFD2_FAULT = 0;
//		VFD3_FAULT =  1;
//		VFD4_FAULT = 0;
//		VFD5_FAULT =  1;
////		VFD6_FAULT = 0;
////		VFD7_FAULT = 0;
////		VFD8_FAULT = 1;
////		VFD9_FAULT = 0;
////		VFD10_FAULT = 1;
////		VFD11_FAULT = 0;
////		VFD12_FAULT = 1;
////		VFD13_FAULT = 0;
////		VFD14_FAULT = 1;
////		VFD15_FAULT = 0;
//		FLOAT_SWITCH1_STATUS = 0;
//		FLOAT_SWITCH2_STATUS =1;
//		FLOAT_SWITCH3_STATUS = 0;
//		FLOAT_SWITCH4_STATUS = 1;
//		FLOAT_SWITCH5_STATUS = 0;
////		FLOAT_SWITCH6_STATUS = 1;
////		FLOAT_SWITCH7_STATUS = 0;
////		FLOAT_SWITCH8_STATUS = 1;
////		FLOAT_SWITCH9_STATUS = 0;
////		FLOAT_SWITCH10_STATUS = 1;
//		UP_LEVEL_UTRASONIC = 125;
//		LOW_LEVEL_ULTRASONIC = 25;
//		NET_STATUS = 1;
////		SET_VOLT_MAX = 440;
////		SET_VOLT_MIN = 340;
////		PHASE_GAP = 15;
////		SET_PUMP1_MAX_CURR = 15;
////		SET_PUMP1_MIN_CURR = 3;
////		SET_PUMP2_MAX_CURR = 15;
////		SET_PUMP2_MIN_CURR = 3;
////		SET_PUMP3_MAX_CURR = 15;
////		SET_PUMP3_MIN_CURR = 3;
////		SET_PUMP4_MAX_CURR = 15;
////		SET_PUMP4_MIN_CURR = 3;
////		SET_PUMP5_MAX_CURR = 15;
////		SET_PUMP5_MIN_CURR = 3;
////		SET_PUMP6_MAX_CURR = 15;
////		SET_PUMP6_MIN_CURR = 3;
////		SET_PUMP7_MAX_CURR = 15;
////		SET_PUMP7_MIN_CURR = 3;
////		SET_PUMP8_MAX_CURR = 15;
////		SET_PUMP8_MIN_CURR = 3;
////		SET_PUMP9_MAX_CURR = 15;
////		SET_PUMP9_MIN_CURR = 3;
////		SET_PUMP10_MAX_CURR = 15;
////		SET_PUMP10_MIN_CURR = 3;
////		SET_PUMP11_MAX_CURR = 15;
////		SET_PUMP11_MIN_CURR = 3;
////		SET_PUMP12_MAX_CURR = 15;
////		SET_PUMP12_MIN_CURR = 3;
////		SET_PUMP13_MAX_CURR  = 15;
////		SET_PUMP13_MIN_CURR = 3;
////		SET_PUMP14_MAX_CURR = 15;
////		SET_PUMP14_MIN_CURR = 3;
////		SET_PUMP15_MAX_CURR = 15;
////		SET_PUMP15_MIN_CURR = 3;
////		ALL_PUMP_MAX_CURR = 15;
////		ALL_PUMP_MIN_CURR = 3;
////		SET_PUMP1_ON_TIME = 60;
////		SET_PUMP1_OFF_TIME = 30;
////		SET_PUMP2_ON_TIME = 70;
////		SET_PUMP2_OFF_TIME = 35;
////		SET_PUMP3_ON_TIME = 80;
////		SET_PUMP3_OFF_TIME = 40;
////		SET_PUMP4_ON_TIME = 90;
////		SET_PUMP4_OFF_TIME = 45;
////		SET_PUMP5_ON_TIME = 100;
////		CLIENT_NUMBER = 50;
////		SET_PUMP6_ON_TIME = 110;
////		SET_PUMP6_OFF_TIME = 55;
////		SET_PUMP7_ON_TIME = 120;
////		SET_PUMP7_OFF_TIME = 60;
////		SET_PUMP8_ON_TIME = 130;
////		SET_PUMP8_OFF_TIME = 65;
////		SET_PUMP9_ON_TIME = 140;
////		SET_PUMP9_OFF_TIME = 70;
////		SET_PUMP10_ON_TIME = 150;
////		SET_PUMP10_OFF_TIME = 75;
////		SET_PUMP11_ON_TIME = 160;
////		SET_PUMP11_OFF_TIME = 80;
////		SET_PUMP12_ON_TIME = 170;
////		SET_PUMP12_OFF_TIME = 85;
////		SET_PUMP13_ON_TIME = 180;
////		SET_PUMP13_OFF_TIME = 90;
////		SET_PUMP14_ON_TIME = 190;
////		SET_PUMP14_OFF_TIME = 95;
////		SET_PUMP15_ON_TIME = 200;
////		SET_PUMP15_OFF_TIME = 100;
//	//	PUMP1_AD = 1020;
////		PUMP2_AD = 0;
////		PUMP3_AD = 1;
////		PUMP4_AD = 0;
////		PUMP5_AD = 1;
////		PUMP6_AD = 0;
////		PUMP7_AD = 1;
////		PUMP8_AD = 0;
////		PUMP9_AD = 1;
////		PUMP10_AD = 0;
////		PUMP11_AD = 1;
////		PUMP12_AD = 0;
////		PUMP13_AD = 1;
////		PUMP14_AD = 0;
////		PUMP15_AD = 1;
////		SYSTEM_TYPE = 1;
////		SET_PUMP_ON_DELAY = 5;
////		SET_NEXT_PUMP_ON_DELAY = 10;
////		SET_TANK_FILING_TME = 300;
////		SET_VFD_RESET_DELAY = 20;
////		SET_MOTOR_ON_CYCLIC_TIME = 600;
////		SET_MOTOR_OFF_CYCLIC_TIME  = 300;
////		Tank_Tab_filing = 1;
////		BOOST_CUT_OFF_TIME = 180;
////		SD_MULTIPLE = 2;
////		CLIENT_NUMBER  = 123;
////		SET_TANK_FILING_DELAY = 15;
////		SET_OVERLLOAD_FAULT_RST = 1;
////		SET_DRY_RUN_FAULT_RST = 1;
////		SET_PUMP_CHANGE_OVER_TIME = 3600;
////		SET_PUMP1_REAL_TIME_START = 600;
////		SET_PUMP1_REAL_TIME_STOP = 630;
////		SET_PUMP2_REAL_TIME_START = 700;
////		SET_PUMP2_REAL_TIME_STOP = 730;
////		SET_PUMP3_REAL_TIME_START = 800;
////		SET_PUMP3_REAL_TIME_STOP = 830;
////		SET_PUMP4_REAL_TIME_START = 900;
////		SET_PUMP4_REAL_TIME_STOP = 930;
////		SET_PUMP5_REAL_TIME_START = 1000;
////	//	SET_PUMP5_REAL_TIME_STOP = 1030;
////	//	SET_PUMP6_REAL_TIME_START = 1100;
////		SET_PUMP6_REAL_TIME_STOP = 1130;
////		SET_PUMP7_REAL_TIME_START = 1200;
////		SET_PUMP7_REAL_TIME_STOP = 1230;
////		SET_PUMP8_REAL_TIME_START = 1400;
////		SET_PUMP8_REAL_TIME_STOP = 1430;
////		SET_PUMP9_REAL_TIME_START = 1500;
////		SET_PUMP9_REAL_TIME_STOP = 1530;
////		SET_PUMP10_REAL_TIME_START = 1600;
////		SET_PUMP10_REAL_TIME_STOP = 1630;
////		SET_CYCLIC_ON_TIME = 300;
////		SET_CYCLIC_OFF_TIME = 120;
////		OZONE_SYSTEM_ON_OFF = 1;
////		NO_OFF_CT_TURNS = 200;
////		SET_PUMP_CURR = 10;
////		SET_OZONE_CURR = 5;
////		SET_OXYGEN_CURR = 3;
////		SET_PUMP_MAX_WATTAGE = 7500;
////		blinking_icon = 1;
////		MB_SLAVE_ADDRESS1 = 1;
////		MB_SLAVE_ADDRESS2 = 2;
////		MB_SLAVE_ADDRESS3 = 3;
////		MB_SLAVE_ADDRESS4 = 4;
////		VFD_MODEL_NO = 101;
////		TOTAL_VFD_NO = 4;
////		SET_VFD_MAX_SPEED = 50;
////		SET_VFD_MIN_SPEED = 10;
////		SET_PTB_MAX_VLAUE = 100;
////		SET_PB_AP = 75;
////		SET_PB_SET_POINT = 60;
////		SET_PTB_BANDWIDTH = 10;
////		SET_PTB_LOW_VALUE = 20;
////		SET_VFD_FREQUENCY = 35;
////		MULTI_VFD = 1;
////		PTB_UPPER = 95;
////		PTB_LOWER = 25;
////		PTB_VALUE1 = 40;
////		PTB_VALUE2 = 55;
////		PTB_VALUE3 = 60;
////		PTB_VALUE4 = 45;
////		PTB_VALUE5 = 70;
////		CONTACTOR1 = 1;
////		CONTACTOR2 = 0;
////		HMI_PW1 = 1111;
////		HMI_PW2 = 2222;
////		HMI_PW3 = 3333;
////		HMI_PW4 = 4444;
////		HMI_PW5 = 5555;
////		EMRGNCY_STOP = 0;
////		ADIN = ADIN;
////		SET_OL_FAULT_RST = 1;
////		SET_UC_FAULT_RST = 0;
////		SYS_WORK_STANDBY = 1;
////		SET_PHASE_ICON = 3;
////		SET_BAUDRATE = 9600;
//		//HMI_SETTING = 1;
//		//SYS_START = 1;
//		//SYS_STOP = 10;
//		//SYS_RST = 0;
//		//PUMP_RST = 1;
//		//ICON_ON_OFF = 1;
//		//ICON_AUTO_MANUAL = 0;
//		//ICON_ALTER = 1;
//		//ICON_WARNING =1;
//		//ICON_BYPASS = 0;
//		//ICON_ERROR =1;
//		//HMI_SCROLLING  =2;

	}
