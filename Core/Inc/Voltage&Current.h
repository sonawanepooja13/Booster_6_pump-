/*
 * Voltage&Current.h
 *
 *  Created on: Sep 9, 2022
 *      Author: ADHANET-PLC
 */

#ifndef INC_VOLTAGE_CURRENT_H_
#define INC_VOLTAGE_CURRENT_H_

#include "DEFINE.h"

#endif /* INC_VOLTAGE_CURRENT_H_ */


#ifdef OLD_VC
#define ADC_CENTER_VAL 2048 //adcResultsDMA2[5] // 2048
#define LF_Range 60
#define MinCurrent 30
//#define MinCurrent 600






//extern unsigned int CURR_M1R,CURR_M1Y,CURR_M1B;
//extern unsigned int CURR_M2R,CURR_M2Y,CURR_M2B;
//extern unsigned int CURR_M3R,CURR_M3Y,CURR_M3B;
//extern unsigned int CURR_M4R,CURR_M4Y,CURR_M4B;
//
//extern unsigned int CURR_M5R,CURR_M5Y,CURR_M5B;
//extern unsigned int CURR_M6R,CURR_M6Y,CURR_M6B;
//extern unsigned int CURR_M7R,CURR_M7Y,CURR_M7B;
//extern unsigned int CURR_M8R,CURR_M8Y,CURR_M8B;

extern unsigned int Voltage_Facter,Current_Facter;

extern unsigned int CURR_M1,CURR_M2,CURR_M3,CURR_M4;
extern unsigned int CURR_Motor[15];
extern unsigned int current_M1_arr[11],current_M2_arr[11],current_M3_arr[11],current_M4_arr[11];
extern unsigned int voltage_RY_arr[11],voltage_YB_arr[11],voltage_RB_arr[11];


extern signed char VC_cnt_current;
extern signed char current_50_cnt;



void RYB_Voltage_Current_Detector(void);
#endif

#define PHASE_faulty 				VOLT_FAULT
//#define spp							Holding_Reg[0]
#define VOLT						VOLT_RYB

#define CURR_7 					M1R_CURR // 9
#define CURR_4 					M1Y_CURR //10
#define CURR_1 					M1B_CURR //11

#define CURR_8 					M2R_CURR //12
#define CURR_5 					M2Y_CURR //13
#define CURR_2 					M2B_CURR //14

#define CURR_9 					M3R_CURR //15
#define CURR_6 					M3Y_CURR //16
#define CURR_3 					M3B_CURR //17
#define CURR_3 					M3B_CURR //17




#define ADC_CENTER_VAL 2048 //adcResultsDMA2[5] // 2048
#define LF_Range 60
#define MinCurrent 30

#define VOLT_RY_CAL 1500
#define VOLT_YB_CAL 1500
#define VOLT_RB_CAL 1500

#define CURR_R1_CAL	1500
#define CURR_Y1_CAL 1500
#define CURR_B1_CAL 1500

#define CURR_R2_CAL 1500
#define CURR_Y2_CAL 1500
#define CURR_B2_CAL 1500

#define CURR_R3_CAL 1500
#define CURR_Y3_CAL 1500
#define CURR_B3_CAL	1500

#define A0_20mA1_CAL	1500
#define A0_20mA2_CAL	1500


extern unsigned int RV[], YV[], BV[];
extern unsigned int RI1[], YI1[], BI1[];
extern unsigned int RI2[], YI2[], BI2[];
extern unsigned int RI3[], YI3[], BI3[];
extern unsigned int RI4[], YI4[], BI4[];
extern unsigned int RI5[], YI5[], BI5[];

extern unsigned int R_PH_DCVolt_Last;

extern unsigned int PHASE_rev,R_PH_DCVolt_Last;
extern unsigned char vc_convertion_flag;
extern unsigned int Vr,Vy,Vb,Ir1,Iy1,Ib1,Ir2,Iy2,Ib2,Ir3,Iy3,Ib3;
extern unsigned int freq;
extern unsigned int pha_R,pha_Y,pha_B,pha_R1,pha_Y1,pha_B1,pha_R2,pha_Y2,pha_B2,pha_R3,pha_Y3,pha_B3;
extern unsigned int PF_R1,PF_Y1,PF_B1,PF_R2,PF_Y2,PF_B2,PF_R3,PF_Y3,PF_B3;

extern unsigned char R_Phase_OK,Y_Phase_OK,B_Phase_OK;

unsigned int Full_Bridge_filter(unsigned int adc_out,unsigned int CURNT_CENTER_VAL);
void RYB_Voltage_RMS(unsigned int *R_PH_ADC_Value,unsigned int *Y_PH_ADC_Value,unsigned int *B_PH_ADC_Value);
void read_adc_value(void);
unsigned int Voltage_RMS(unsigned int *CT_ADC_Value);
unsigned int FrequencyFromZeroCross(unsigned int x);
float PhaseAngle(unsigned int v, unsigned int i);
void VoltageAndCurrent_parameter_calculator(void);


