/*
 * RTC.c
 *
 *  Created on: Mar 4, 2026
 *      Author: User
 */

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
#include "HMI.h"
#include"RTC.h"
#include"DATA.h"
//#include"stm32f4xx_hal_rtc.h"

unsigned int PUMP_ON_TIME[15][5];
unsigned int PUMP_OFF_TIME[15][5];
unsigned int RL[15];




void Setting_check(void)
{

//	RunSecond
#ifdef DS1307
	total_min = (RunHours*60)+RunMinutes;
#endif
//	RunDate
//	RunMonth
//	RunYear

//	//if(EEPROM.EActivateIntensityControl || 1)
//	if(1)
//	{
////			 if(total_min >= int_change_Time_1 && total_min < int_change_Time_2) { Intensity_1 = int_level_1; }
////		else if(total_min >= int_change_Time_2 && total_min < int_change_Time_3) { Intensity_1 = int_level_2; }
////		else if(total_min >= int_change_Time_3 && total_min < int_change_Time_4) { Intensity_1 = int_level_3; }
////		else if(total_min >= int_change_Time_4 && total_min < int_change_Time_5) { Intensity_1 = int_level_4; }
////		else if(total_min >= int_change_Time_5 && total_min < int_change_Time_6) { Intensity_1 = int_level_5; }
////		else if(total_min >= int_change_Time_6 && total_min < int_change_Time_7) { Intensity_1 = int_level_6; }
////		else if(total_min >= int_change_Time_7 && total_min < int_change_Time_8) { Intensity_1 = int_level_7; }
////		else if(total_min >= int_change_Time_8 && total_min < int_change_Time_9) { Intensity_1 = int_level_8; }
////		else if(total_min >= int_change_Time_9 && total_min < int_change_Time_10) { Intensity_1 = int_level_9; }
////		else if(total_min >= int_change_Time_10 && total_min < int_change_Time_11) { Intensity_1 = int_level_10; }
////		else if(total_min >= int_change_Time_11 && total_min < int_change_Time_12) { Intensity_1 = int_level_11; }
////		else if(total_min >= int_change_Time_12 && total_min < int_change_Time_13) { Intensity_1 = int_level_12; }
////		else if(total_min >= int_change_Time_13 && total_min < int_change_Time_14) { Intensity_1 = int_level_13; }
////		else if(total_min >= int_change_Time_14 && total_min < int_change_Time_15) { Intensity_1 = int_level_14; }
////		else if(total_min >= int_change_Time_15 && total_min < int_change_Time_16) { Intensity_1 = int_level_15; }
////		else if(total_min >= int_change_Time_16 && total_min < int_change_Time_17) { Intensity_1 = int_level_16; }
////		else if(total_min >= int_change_Time_17 && total_min < int_change_Time_18) { Intensity_1 = int_level_17; }
////		else if(total_min >= int_change_Time_18 && total_min < int_change_Time_19) { Intensity_1 = int_level_18; }
////		else if(total_min >= int_change_Time_19 && total_min < int_change_Time_20) { Intensity_1 = int_level_19; }
////		else if(total_min >= int_change_Time_20 && total_min < int_change_Time_21) { Intensity_1 = int_level_20; }
////		else if(total_min >= int_change_Time_21 && total_min < int_change_Time_22) { Intensity_1 = int_level_21; }
////		else if(total_min >= int_change_Time_22 && total_min < int_change_Time_23) { Intensity_1 = int_level_22; }
////		else if(total_min >= int_change_Time_23 && total_min < int_change_Time_24) { Intensity_1 = int_level_23; }
////		else if(total_min >= int_change_Time_24 && 0 < int_change_Time_1) { Intensity_1 = int_level_24; }
////		else {Intensity_1 = 0;}
////		Liner_intencity_controlx(int_change_Time_1,  int_change_Time_2,  int_level_1,  int_level_2);
////		Liner_intencity_controlx(int_change_Time_2,  int_change_Time_3,  int_level_2,  int_level_3);
////		Liner_intencity_controlx(int_change_Time_3,  int_change_Time_4,  int_level_3,  int_level_4);
////		Liner_intencity_controlx(int_change_Time_4,  int_change_Time_5,  int_level_4,  int_level_5);
////		Liner_intencity_controlx(int_change_Time_5,  int_change_Time_6,  int_level_5,  int_level_6);
////		Liner_intencity_controlx(int_change_Time_6,  int_change_Time_7,  int_level_6,  int_level_7);
////		Liner_intencity_controlx(int_change_Time_7,  int_change_Time_8,  int_level_7,  int_level_8);
////		Liner_intencity_controlx(int_change_Time_8,  int_change_Time_9,  int_level_8,  int_level_9);
////		Liner_intencity_controlx(int_change_Time_9,  int_change_Time_10, int_level_9,  int_level_10);
////		Liner_intencity_controlx(int_change_Time_10, int_change_Time_11, int_level_10, int_level_11);
////		Liner_intencity_controlx(int_change_Time_11, int_change_Time_12, int_level_11, int_level_12);
////		Liner_intencity_controlx(int_change_Time_12, int_change_Time_13, int_level_12, int_level_13);
////		Liner_intencity_controlx(int_change_Time_13, int_change_Time_14, int_level_13, int_level_14);
////		Liner_intencity_controlx(int_change_Time_14, int_change_Time_15, int_level_14, int_level_15);
////		Liner_intencity_controlx(int_change_Time_15, int_change_Time_16, int_level_15, int_level_16);
////		Liner_intencity_controlx(int_change_Time_16, int_change_Time_17, int_level_16, int_level_17);
////		Liner_intencity_controlx(int_change_Time_17, int_change_Time_18, int_level_17, int_level_18);
////		Liner_intencity_controlx(int_change_Time_18, int_change_Time_19, int_level_18, int_level_19);
////		Liner_intencity_controlx(int_change_Time_19, int_change_Time_20, int_level_19, int_level_20);
////		Liner_intencity_controlx(int_change_Time_20, int_change_Time_21, int_level_20, int_level_21);
////		Liner_intencity_controlx(int_change_Time_21, int_change_Time_22, int_level_21, int_level_22);
////		Liner_intencity_controlx(int_change_Time_22, int_change_Time_23, int_level_22, int_level_23);
////		Liner_intencity_controlx(int_change_Time_23, int_change_Time_24, int_level_23, int_level_24);
////		Liner_intencity_controlx(int_change_Time_24, int_change_Time_1,  int_level_24, int_level_1);
//
//        if(total_min >= int_change_Time_1 && total_min < int_change_Time_2)
//        {
//            //Liner_intencity_controlx(int_change_Time_1, int_change_Time_2, int_level_1, int_level_2);
//        	time_base_pump_on_off();
//
//        }
//        else if(total_min >= int_change_Time_2 && total_min < int_change_Time_3)
//        {
//            //Liner_intencity_controlx(int_change_Time_2, int_change_Time_3, int_level_2, int_level_3);
//        	time_base_pump_on_off();
//        }
//        else if(total_min >= int_change_Time_3 && total_min < int_change_Time_4)
//        {
//           // Liner_intencity_controlx(int_change_Time_3, int_change_Time_4, int_level_3, int_level_4);
//        	time_base_pump_on_off();
//        }
//        else if(total_min >= int_change_Time_4 && total_min < int_change_Time_5)
//        {
//           // Liner_intencity_controlx(int_change_Time_4, int_change_Time_5, int_level_4, int_level_5);
//        	time_base_pump_on_off();
//        }
//        else if(total_min >= int_change_Time_5 && total_min < int_change_Time_6)
//        {
//           // Liner_intencity_controlx(int_change_Time_5, int_change_Time_6, int_level_5, int_level_6);
//        	time_base_pump_on_off();
//        }
//        else if(total_min >= int_change_Time_6 && total_min < int_change_Time_7)
//        {
//           // Liner_intencity_controlx(int_change_Time_6, int_change_Time_7, int_level_6, int_level_7);
//        	time_base_pump_on_off();
//        }
//        else if(total_min >= int_change_Time_7 && total_min < int_change_Time_8)
//        {
//           // Liner_intencity_controlx(int_change_Time_7, int_change_Time_8, int_level_7, int_level_8);
//        	time_base_pump_on_off();
//        }
//        else if(total_min >= int_change_Time_8 && total_min < int_change_Time_9)
//        {
//           // Liner_intencity_controlx(int_change_Time_8, int_change_Time_9, int_level_8, int_level_9);
//        	time_base_pump_on_off();
//        }
//        else if(total_min >= int_change_Time_9 && total_min < int_change_Time_10)
//        {
//            //Liner_intencity_controlx(int_change_Time_9, int_change_Time_10, int_level_9, int_level_10);
//        	time_base_pump_on_off();
//        }
//        else if(total_min >= int_change_Time_10 && total_min < int_change_Time_11)
//        {
//            //Liner_intencity_controlx(int_change_Time_10, int_change_Time_11, int_level_10, int_level_11);time_base_pump_on_off
//        	time_base_pump_on_off();
//        }
//        else if(total_min >= int_change_Time_11 && total_min < int_change_Time_12)
//        {
//            //Liner_intencity_controlx(int_change_Time_11, int_change_Time_12, int_level_11, int_level_12);
//        	time_base_pump_on_off();
//        }
//        else if(total_min >= int_change_Time_12 && total_min < int_change_Time_13)
//        {
//            //Liner_intencity_controlx(int_change_Time_12, int_change_Time_13, int_level_12, int_level_13);
//        	time_base_pump_on_off();
//        }
//        else if(total_min >= int_change_Time_13 && total_min < int_change_Time_14)
//        {
//           // Liner_intencity_controlx(int_change_Time_13, int_change_Time_14, int_level_13, int_level_14);
//        	time_base_pump_on_off();
//        }
//        else if(total_min >= int_change_Time_14 && total_min < int_change_Time_15)
//        {
//            //Liner_intencity_controlx(int_change_Time_14, int_change_Time_15, int_level_14, int_level_15);
//        	time_base_pump_on_off();
//        }
//        else if(total_min >= int_change_Time_15 && total_min < int_change_Time_16)
//        {
//            //Liner_intencity_controlx(int_change_Time_15, int_change_Time_16, int_level_15, int_level_16);
//        	time_base_pump_on_off();
//        }
//        else if(total_min >= int_change_Time_16 && total_min < int_change_Time_17)
//        {
//            //Liner_intencity_controlx(int_change_Time_16, int_change_Time_17, int_level_16, int_level_17);
//        	time_base_pump_on_off();
//        }
//        else if(total_min >= int_change_Time_17 && total_min < int_change_Time_18)
//        {
//            //Liner_intencity_controlx(int_change_Time_17, int_change_Time_18, int_level_17, int_level_18);
//        	time_base_pump_on_off();
//        }
//        else if(total_min >= int_change_Time_18 && total_min < int_change_Time_19)
//        {
//            //Liner_intencity_controlx(int_change_Time_18, int_change_Time_19, int_level_18, int_level_19);
//        	time_base_pump_on_off();
//        }
//        else if(total_min >= int_change_Time_19 && total_min < int_change_Time_20)
//        {
//          //  Liner_intencity_controlx(int_change_Time_19, int_change_Time_20, int_level_19, int_level_20);
//        	time_base_pump_on_off();
//        }
//        else if(total_min >= int_change_Time_20 && total_min < int_change_Time_21)
//        {
//            //Liner_intencity_controlx(int_change_Time_20, int_change_Time_21, int_level_20, int_level_21);
//        	time_base_pump_on_off();
//        }
//        else if(total_min >= int_change_Time_21 && total_min < int_change_Time_22)
//        {
//            //Liner_intencity_controlx(int_change_Time_21, int_change_Time_22, int_level_21, int_level_22);
//        }
//        else if(total_min >= int_change_Time_22 && total_min < int_change_Time_23)
//        {
//            //Liner_intencity_controlx(int_change_Time_22, int_change_Time_23, int_level_22, int_level_23);
//        	time_base_pump_on_off();
//        }
//        else if(total_min >= int_change_Time_23 && total_min < int_change_Time_24)
//        {
//            //Liner_intencity_controlx(int_change_Time_23, int_change_Time_24, int_level_23, int_level_24);
//        	time_base_pump_on_off();
//        }
//        else if(total_min >= int_change_Time_24 && total_min < 1440)
//        {
//           // Liner_intencity_controlx(int_change_Time_24, 1440, int_level_24, int_level_24);
//        	time_base_pump_on_off();
//        }
//
//
//    }
	time_base_pump_on_off();



}

//unsigned char Relay_on_off_status_using_timer(unsigned int Relay_On_Time_Cycle[],unsigned int Relay_Off_Time_Cycle[])
//{
//	unsigned char i;
//
//	for(i=0;i<10;i+2)
//	{
//		if(Relay_On_Time_Cycle[i] < Relay_Off_Time_Cycle[i+1])
//		{
//			if(total_min >= Relay_On_Time_Cycle[i] && total_min < Relay_Off_Time_Cycle[i+1])
//			{
//				return(1);
//			}
//			else
//			{
//				//return(0);
//			}
//		}
//		else
//		{
//			if(total_min >= Relay_On_Time_Cycle[i] || total_min < Relay_Off_Time_Cycle[i+1])
//			{
//				return(1);
//			}
//			else
//			{
//				//return(0);
//			}
//		}
//	}
//	return(0);
//}


//unsigned char Relay_on_off_status_using_timer(unsigned int *Relay_cycle_start_reg)
//{
//    unsigned char cycle;
//    unsigned int Relay_on_time, Relay_off_time;
//
//    for(cycle = 0; cycle < 5; cycle++)
//    {
//        Relay_on_time  = *(Relay_cycle_start_reg + (cycle * 2));
//        Relay_off_time = *(Relay_cycle_start_reg + (cycle * 2) + 1);
//
//        if(Relay_on_time < Relay_off_time)
//        {
//            if(total_min >= Relay_on_time && total_min < Relay_off_time)
//            {
//                return 1;
//            }
//        }
//        else
//        {
//            if(total_min >= Relay_on_time || total_min < Relay_off_time)
//            {
//            	return 1;
//            }
//
//        }
//    }
//
//    return 0;
//}

unsigned char Relay_on_off_status_using_timer(unsigned int start_reg)
{
#ifdef BMS
    unsigned char cycle;
    unsigned int Relay_on_time, Relay_off_time;

    for(cycle = 0; cycle < 5; cycle++)
    {
    	Relay_on_time  = Holding_Reg[start_reg + (cycle*2)];
    	Relay_off_time = Holding_Reg[start_reg + (cycle*2) + 1];

        // Skip cycle if both ON and OFF are 0
        if(Relay_on_time == 0 && Relay_off_time == 0)
        {
            continue;
        }

        if(Relay_on_time < Relay_off_time)
        {
            if(total_min >= Relay_on_time && total_min < Relay_off_time)
            {
                return 1;
            }
        }
        else
        {
            if(total_min >= Relay_on_time || total_min < Relay_off_time )
            {
                return 1;
            }
        }
    }
#endif
    return 0;

}

void time_base_pump_on_off(void)
{
#ifdef BMS
	// Pump1
	if(PUMP1_AM==1)
	{
		RL_1 = Relay_on_off_status_using_timer(301);

	}

	// Pump2
	if(PUMP2_AM==1)
	{
		RL_2 = Relay_on_off_status_using_timer(311);

	}

	// Pump3
	if(PUMP3_AM==1)
	{
		RL_3 = Relay_on_off_status_using_timer(321);
	}

	// Pump4
	if(PUMP4_AM==1)
	{
		RL_4 = Relay_on_off_status_using_timer(331);  //off
	}

//	 Pump5
	if(PUMP5_AM==1)
	{
		RL_5 = Relay_on_off_status_using_timer(341);

	}



	// Pump6
	if(PUMP6_AM==1)
	{
		RL_6 = Relay_on_off_status_using_timer(351);
	}


	// Pump7
	if(PUMP7_AM==1)
	{
		RL_7 = Relay_on_off_status_using_timer(361);

	}

	// Pump8
	if(PUMP8_AM==1)
	{
		RL_8 = Relay_on_off_status_using_timer(371);
	}

	// Pump9
	if(PUMP9_AM==1)
	{
		RL_9 = Relay_on_off_status_using_timer(381);

	}

	// Pump10
	if(PUMP10_AM==1)
	{
		RL_10 = Relay_on_off_status_using_timer(391);
	}

	// Pump11
	if(PUMP11_AM==1)
	{
		RL_11 = Relay_on_off_status_using_timer(402);
	}

	// Pump12
	if(PUMP12_AM==1)
	{
		RL_12 = Relay_on_off_status_using_timer(412);
	}

	// Pump13
	if(PUMP13_AM==1)
	{
		RL_13 = Relay_on_off_status_using_timer(422);

	}

	// Pump14
	if(PUMP14_AM==1)
	{
		RL_14 = Relay_on_off_status_using_timer(432);
	}

	// Pump15
	if(PUMP15_AM==1)
	{
		RL_15 = Relay_on_off_status_using_timer(442);
	}
#endif

}



