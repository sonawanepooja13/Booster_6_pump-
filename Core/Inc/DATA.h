/*
 * variable.h
 *
 *  Created on: Oct 18, 2022
 *      Author: ADHANET-PLC
 */


#include "DEFINE.h"
#ifndef INC_VARIABLE_H_
#define INC_VARIABLE_H_



#endif /* INC_VARIABLE_H_ */


#define ON 1
#define OFF 0

//--------------------------HARDWARE_PART_START-----------------------------//

#define VOLT_RYB				Holding_Reg[1]
#define VOLT_RY				    Holding_Reg[2]
#define VOLT_YB				    Holding_Reg[3]
#define VOLT_RB				    Holding_Reg[4]

#define DG_VOLT_RY			    Holding_Reg[5]
#define DG_VOLT_YB				Holding_Reg[6]
#define DG_VOLT_RB				Holding_Reg[7]

#define M1R_CURR				Holding_Reg[8]
#define M1Y_CURR				Holding_Reg[9]
#define M1B_CURR				Holding_Reg[10]

#define M2R_CURR				Holding_Reg[11]
#define M2Y_CURR				Holding_Reg[12]
#define M2B_CURR				Holding_Reg[13]

#define M3R_CURR				Holding_Reg[14]
#define M3Y_CURR				Holding_Reg[15]
#define M3B_CURR				Holding_Reg[16]

#define M4R_CURR				Holding_Reg[17]
#define M4Y_CURR				Holding_Reg[18]
#define M4B_CURR				Holding_Reg[19]

#define M5R_CURR				Holding_Reg[20]
#define M5Y_CURR				Holding_Reg[21]
#define M5B_CURR				Holding_Reg[22]

#define M6R_CURR				Holding_Reg[23]
#define M6Y_CURR				Holding_Reg[24]
#define M6B_CURR				Holding_Reg[25]

#define M7R_CURR				Holding_Reg[26]
#define M7B_CURR				Holding_Reg[27]

#define AIN_1				    Holding_Reg[28]
#define AIN_2				    Holding_Reg[29]
#define AIN_3				    Holding_Reg[30]
#define AIN_4				    Holding_Reg[31]
#define AIN_5				    Holding_Reg[32]

#define AOP_1				    Holding_Reg[33]
#define AOP_2				    Holding_Reg[34]
#define AOP_3				    Holding_Reg[35]
#define AOP_4				    Holding_Reg[36]
#define AOP_5				    Holding_Reg[37]
#define AOP_6				    Holding_Reg[38]
#define AOP_7				    Holding_Reg[39]
#define AOP_8				    Holding_Reg[40]
#define AOP_9				    Holding_Reg[41]
#define AOP_10				    Holding_Reg[42]
#define AOP_11				    Holding_Reg[43]
#define AOP_12				    Holding_Reg[44]
#define AOP_13				    Holding_Reg[45]
#define AOP_14				    Holding_Reg[46]
#define AOP_15				    Holding_Reg[47]
#define AOP_16				    Holding_Reg[48]

#define DIN_1    				Holding_Reg[49]
#define DIN_2    				Holding_Reg[50]
#define DIN_3    				Holding_Reg[51]
#define DIN_4    				Holding_Reg[52]//this is used for mumbai panel..4 no. band ahe tithe

#define DIN_5    				Holding_Reg[53]
#define DIN_6    				Holding_Reg[54]//this is used for mumbai panel..4 no. band ahe tithe
#define DIN_7    				Holding_Reg[55]
#define DIN_8    				Holding_Reg[56]

#define DIN_9    				Holding_Reg[57]
#define DIN_10   				Holding_Reg[58]
#define DIN_11   				Holding_Reg[59]
#define DIN_12   				Holding_Reg[60]
#define DIN_13   				Holding_Reg[61]
#define DIN_14   				Holding_Reg[62]
#define DIN_15   				Holding_Reg[63]
#define DIN_16   				Holding_Reg[64]
#define DIN_17   				Holding_Reg[65]

#define DIN_18   				Holding_Reg[66]
#define DIN_19   				Holding_Reg[67]
#define DIN_20   				Holding_Reg[68]
#define DIN_21   				Holding_Reg[69]
#define DIN_22   				Holding_Reg[70]
#define DIN_23   				Holding_Reg[71]
#define DIN_24   				Holding_Reg[72]
#define DIN_25   				Holding_Reg[73]
#define DIN_26   				Holding_Reg[74]
#define DIN_27   				Holding_Reg[75]
#define DIN_28   				Holding_Reg[76]
#define DIN_29   				Holding_Reg[77]
#define DIN_30   				Holding_Reg[78]
#define DIN_31   				Holding_Reg[79]
#define DIN_32   				Holding_Reg[80]
#define DIN_33   				Holding_Reg[81]
#define DIN_34   				Holding_Reg[82]

#define DOP_1   				Holding_Reg[83]
#define DOP_2  					Holding_Reg[84]
#define DOP_3   				Holding_Reg[85]

#define DOP_4   				Holding_Reg[86]
#define DOP_5   				Holding_Reg[87]
#define DOP_6   				Holding_Reg[88]

#define DOP_7   				Holding_Reg[89]
#define DOP_8   				Holding_Reg[90]
#define DOP_9   				Holding_Reg[91]

#define DOP_10  				Holding_Reg[92]
#define DOP_11  				Holding_Reg[93]
#define DOP_12  				Holding_Reg[94]

#define DOP_13  				Holding_Reg[95]
#define DOP_14  				Holding_Reg[96]
#define DOP_15  				Holding_Reg[97]

#define RL_1	DOP_1
#define RL_2	DOP_2
#define RL_3	DOP_3

#define RL_4	DOP_4
#define RL_5	DOP_5
#define RL_6	DOP_6

#define RL_7	DOP_7
#define RL_8	DOP_8
#define RL_9	DOP_9

#define RL_10	DOP_10
#define RL_11	DOP_11
#define RL_12	DOP_12

#define RL_13	DOP_13
#define RL_14	DOP_14
#define RL_15	DOP_15
#define RL_16	DOP_16



//--------------------------HARDWARE_PART_END-----------------------------//


#ifdef BMS

#define RunSecond 				Holding_Reg[152]
#define RunMinutes 				Holding_Reg[153]
#define RunHours 				Holding_Reg[154]
#define RunDate 				Holding_Reg[155]
#define RunMonth 				Holding_Reg[156]
#define RunYear 				Holding_Reg[157]

#define Second			 		Holding_Reg[158]
#define Min				 		Holding_Reg[159]
#define Hour			 		Holding_Reg[160]

#define DD				 		Holding_Reg[161]
#define MM				 		Holding_Reg[162]
#define YY				 		Holding_Reg[163]
#define Set_Time		 		Holding_Reg[164]
#define total_min		 		Holding_Reg[165]

#define SERVER_TIME_SET_CMD Holding_Reg[166]

#define int_change_Time_1    Holding_Reg[167]
#define int_change_Time_2    Holding_Reg[168]
#define int_change_Time_3    Holding_Reg[169]
#define int_change_Time_4    Holding_Reg[170]
#define int_change_Time_5    Holding_Reg[171]
#define int_change_Time_6    Holding_Reg[172]
#define int_change_Time_7    Holding_Reg[173]
#define int_change_Time_8    Holding_Reg[174]
#define int_change_Time_9    Holding_Reg[175]
#define int_change_Time_10   Holding_Reg[176]
#define int_change_Time_11   Holding_Reg[177]
#define int_change_Time_12   Holding_Reg[178]
#define int_change_Time_13   Holding_Reg[179]
#define int_change_Time_14   Holding_Reg[180]
#define int_change_Time_15   Holding_Reg[181]
#define int_change_Time_16   Holding_Reg[182]
#define int_change_Time_17   Holding_Reg[183]
#define int_change_Time_18   Holding_Reg[184]
#define int_change_Time_19   Holding_Reg[185]
#define int_change_Time_20   Holding_Reg[186]
#define int_change_Time_21   Holding_Reg[187]
#define int_change_Time_22   Holding_Reg[188]
#define int_change_Time_23   Holding_Reg[189]
#define int_change_Time_24   Holding_Reg[190]

#define WATT                           Holding_Reg[201]
#define P_FACTOR                       Holding_Reg[202]
#define UNIT_PER_HR                    Holding_Reg[203]
#define VOLT_FAULT                     Holding_Reg[204]


#define PUMP1_FAULT_TYPE               Holding_Reg[205] // raw water pump1
#define PUMP2_FAULT_TYPE               Holding_Reg[206] // raw water pump2
#define PUMP3_FAULT_TYPE               Holding_Reg[207]	//air blower1
#define PUMP4_FAULT_TYPE               Holding_Reg[208]	//air blower2
#define PUMP5_FAULT_TYPE               Holding_Reg[209]	//filter feed pump1


#define PUMP1_AM                       Holding_Reg[211]
#define PUMP2_AM                       Holding_Reg[212]
#define PUMP3_AM                       Holding_Reg[213]
#define PUMP4_AM                       Holding_Reg[214]
#define PUMP5_AM                       Holding_Reg[215]
#define PUMP6_AM                       Holding_Reg[216]
#define PUMP7_AM                       Holding_Reg[217]
#define PUMP8_AM                       Holding_Reg[218]
#define PUMP9_AM                       Holding_Reg[219]
#define PUMP10_AM                      Holding_Reg[220]
#define PUMP11_AM                      Holding_Reg[221]
#define PUMP12_AM                      Holding_Reg[222]
#define PUMP13_AM                      Holding_Reg[223]
#define PUMP14_AM                      Holding_Reg[224]
#define PUMP15_AM                      Holding_Reg[225]




#define PUMP1_ON_TIME_CYCLE1		Holding_Reg[301]
#define PUMP1_OFF_TIME_CYCLE1		Holding_Reg[302]
#define PUMP1_ON_TIME_CYCLE2		Holding_Reg[303]
#define PUMP1_OFF_TIME_CYCLE2		Holding_Reg[304]
#define PUMP1_ON_TIME_CYCLE3		Holding_Reg[305]
#define PUMP1_OFF_TIME_CYCLE3		Holding_Reg[306]
#define PUMP1_ON_TIME_CYCLE4		Holding_Reg[307]
#define PUMP1_OFF_TIME_CYCLE4		Holding_Reg[308]
#define PUMP1_ON_TIME_CYCLE5		Holding_Reg[309]
#define PUMP1_OFF_TIME_CYCLE5		Holding_Reg[310]

#define PUMP2_ON_TIME_CYCLE1        Holding_Reg[311]
#define PUMP2_OFF_TIME_CYCLE1       Holding_Reg[312]
#define PUMP2_ON_TIME_CYCLE2        Holding_Reg[313]
#define PUMP2_OFF_TIME_CYCLE2       Holding_Reg[314]
#define PUMP2_ON_TIME_CYCLE3        Holding_Reg[315]
#define PUMP2_OFF_TIME_CYCLE3       Holding_Reg[316]
#define PUMP2_ON_TIME_CYCLE4        Holding_Reg[317]
#define PUMP2_OFF_TIME_CYCLE4       Holding_Reg[318]
#define PUMP2_ON_TIME_CYCLE5        Holding_Reg[319]
#define PUMP2_OFF_TIME_CYCLE5       Holding_Reg[320]

#define PUMP3_ON_TIME_CYCLE1        Holding_Reg[321]
#define PUMP3_OFF_TIME_CYCLE1       Holding_Reg[322]
#define PUMP3_ON_TIME_CYCLE2        Holding_Reg[323]
#define PUMP3_OFF_TIME_CYCLE2       Holding_Reg[324]
#define PUMP3_ON_TIME_CYCLE3        Holding_Reg[325]
#define PUMP3_OFF_TIME_CYCLE3       Holding_Reg[326]
#define PUMP3_ON_TIME_CYCLE4        Holding_Reg[327]
#define PUMP3_OFF_TIME_CYCLE4       Holding_Reg[328]
#define PUMP3_ON_TIME_CYCLE5        Holding_Reg[329]
#define PUMP3_OFF_TIME_CYCLE5       Holding_Reg[330]

#define PUMP4_ON_TIME_CYCLE1        Holding_Reg[331]
#define PUMP4_OFF_TIME_CYCLE1       Holding_Reg[332]
#define PUMP4_ON_TIME_CYCLE2        Holding_Reg[333]
#define PUMP4_OFF_TIME_CYCLE2       Holding_Reg[334]
#define PUMP4_ON_TIME_CYCLE3        Holding_Reg[335]
#define PUMP4_OFF_TIME_CYCLE3       Holding_Reg[336]
#define PUMP4_ON_TIME_CYCLE4        Holding_Reg[337]
#define PUMP4_OFF_TIME_CYCLE4       Holding_Reg[338]
#define PUMP4_ON_TIME_CYCLE5        Holding_Reg[339]
#define PUMP4_OFF_TIME_CYCLE5       Holding_Reg[340]

#define PUMP5_ON_TIME_CYCLE1        Holding_Reg[341]
#define PUMP5_OFF_TIME_CYCLE1       Holding_Reg[342]
#define PUMP5_ON_TIME_CYCLE2        Holding_Reg[343]
#define PUMP5_OFF_TIME_CYCLE2       Holding_Reg[344]
#define PUMP5_ON_TIME_CYCLE3        Holding_Reg[345]
#define PUMP5_OFF_TIME_CYCLE3       Holding_Reg[346]
#define PUMP5_ON_TIME_CYCLE4        Holding_Reg[347]
#define PUMP5_OFF_TIME_CYCLE4       Holding_Reg[348]
#define PUMP5_ON_TIME_CYCLE5        Holding_Reg[349]
#define PUMP5_OFF_TIME_CYCLE5       Holding_Reg[350]

#define PUMP6_ON_TIME_CYCLE1        Holding_Reg[351]
#define PUMP6_OFF_TIME_CYCLE1       Holding_Reg[352]
#define PUMP6_ON_TIME_CYCLE2        Holding_Reg[353]
#define PUMP6_OFF_TIME_CYCLE2       Holding_Reg[354]
#define PUMP6_ON_TIME_CYCLE3        Holding_Reg[355]
#define PUMP6_OFF_TIME_CYCLE3       Holding_Reg[356]
#define PUMP6_ON_TIME_CYCLE4        Holding_Reg[357]
#define PUMP6_OFF_TIME_CYCLE4       Holding_Reg[358]
#define PUMP6_ON_TIME_CYCLE5        Holding_Reg[359]
#define PUMP6_OFF_TIME_CYCLE5       Holding_Reg[360]

#define PUMP7_ON_TIME_CYCLE1        Holding_Reg[361]
#define PUMP7_OFF_TIME_CYCLE1       Holding_Reg[362]
#define PUMP7_ON_TIME_CYCLE2        Holding_Reg[363]
#define PUMP7_OFF_TIME_CYCLE2       Holding_Reg[364]
#define PUMP7_ON_TIME_CYCLE3        Holding_Reg[365]
#define PUMP7_OFF_TIME_CYCLE3       Holding_Reg[366]
#define PUMP7_ON_TIME_CYCLE4        Holding_Reg[367]
#define PUMP7_OFF_TIME_CYCLE4       Holding_Reg[368]
#define PUMP7_ON_TIME_CYCLE5        Holding_Reg[369]
#define PUMP7_OFF_TIME_CYCLE5       Holding_Reg[370]

#define PUMP8_ON_TIME_CYCLE1        Holding_Reg[371]
#define PUMP8_OFF_TIME_CYCLE1       Holding_Reg[372]
#define PUMP8_ON_TIME_CYCLE2        Holding_Reg[373]
#define PUMP8_OFF_TIME_CYCLE2       Holding_Reg[374]
#define PUMP8_ON_TIME_CYCLE3        Holding_Reg[375]
#define PUMP8_OFF_TIME_CYCLE3       Holding_Reg[376]
#define PUMP8_ON_TIME_CYCLE4        Holding_Reg[377]
#define PUMP8_OFF_TIME_CYCLE4       Holding_Reg[378]
#define PUMP8_ON_TIME_CYCLE5        Holding_Reg[379]
#define PUMP8_OFF_TIME_CYCLE5       Holding_Reg[380]

#define PUMP9_ON_TIME_CYCLE1        Holding_Reg[381]
#define PUMP9_OFF_TIME_CYCLE1       Holding_Reg[382]
#define PUMP9_ON_TIME_CYCLE2        Holding_Reg[383]
#define PUMP9_OFF_TIME_CYCLE2       Holding_Reg[384]
#define PUMP9_ON_TIME_CYCLE3        Holding_Reg[385]
#define PUMP9_OFF_TIME_CYCLE3       Holding_Reg[386]
#define PUMP9_ON_TIME_CYCLE4        Holding_Reg[387]
#define PUMP9_OFF_TIME_CYCLE4       Holding_Reg[388]
#define PUMP9_ON_TIME_CYCLE5        Holding_Reg[389]
#define PUMP9_OFF_TIME_CYCLE5       Holding_Reg[390]

#define PUMP10_ON_TIME_CYCLE1       Holding_Reg[391]
#define PUMP10_OFF_TIME_CYCLE1      Holding_Reg[392]
#define PUMP10_ON_TIME_CYCLE2       Holding_Reg[393]
#define PUMP10_OFF_TIME_CYCLE2      Holding_Reg[394]
#define PUMP10_ON_TIME_CYCLE3       Holding_Reg[395]
#define PUMP10_OFF_TIME_CYCLE3      Holding_Reg[396]
#define PUMP10_ON_TIME_CYCLE4       Holding_Reg[397]
#define PUMP10_OFF_TIME_CYCLE4      Holding_Reg[398]
#define PUMP10_ON_TIME_CYCLE5       Holding_Reg[399]
#define PUMP10_OFF_TIME_CYCLE5      Holding_Reg[401]

#define PUMP11_ON_TIME_CYCLE1       Holding_Reg[402]
#define PUMP11_OFF_TIME_CYCLE1      Holding_Reg[403]
#define PUMP11_ON_TIME_CYCLE2       Holding_Reg[404]
#define PUMP11_OFF_TIME_CYCLE2      Holding_Reg[405]
#define PUMP11_ON_TIME_CYCLE3       Holding_Reg[406]
#define PUMP11_OFF_TIME_CYCLE3      Holding_Reg[407]
#define PUMP11_ON_TIME_CYCLE4       Holding_Reg[408]
#define PUMP11_OFF_TIME_CYCLE4      Holding_Reg[409]
#define PUMP11_ON_TIME_CYCLE5       Holding_Reg[410]
#define PUMP11_OFF_TIME_CYCLE5      Holding_Reg[411]

#define PUMP12_ON_TIME_CYCLE1       Holding_Reg[412]
#define PUMP12_OFF_TIME_CYCLE1      Holding_Reg[413]
#define PUMP12_ON_TIME_CYCLE2       Holding_Reg[414]
#define PUMP12_OFF_TIME_CYCLE2      Holding_Reg[415]
#define PUMP12_ON_TIME_CYCLE3       Holding_Reg[416]
#define PUMP12_OFF_TIME_CYCLE3      Holding_Reg[417]
#define PUMP12_ON_TIME_CYCLE4       Holding_Reg[418]
#define PUMP12_OFF_TIME_CYCLE4      Holding_Reg[419]
#define PUMP12_ON_TIME_CYCLE5       Holding_Reg[420]
#define PUMP12_OFF_TIME_CYCLE5      Holding_Reg[421]

#define PUMP13_ON_TIME_CYCLE1       Holding_Reg[422]
#define PUMP13_OFF_TIME_CYCLE1      Holding_Reg[423]
#define PUMP13_ON_TIME_CYCLE2       Holding_Reg[424]
#define PUMP13_OFF_TIME_CYCLE2      Holding_Reg[425]
#define PUMP13_ON_TIME_CYCLE3       Holding_Reg[426]
#define PUMP13_OFF_TIME_CYCLE3      Holding_Reg[427]
#define PUMP13_ON_TIME_CYCLE4       Holding_Reg[428]
#define PUMP13_OFF_TIME_CYCLE4      Holding_Reg[429]
#define PUMP13_ON_TIME_CYCLE5       Holding_Reg[430]
#define PUMP13_OFF_TIME_CYCLE5      Holding_Reg[431]

#define PUMP14_ON_TIME_CYCLE1       Holding_Reg[432]
#define PUMP14_OFF_TIME_CYCLE1      Holding_Reg[433]
#define PUMP14_ON_TIME_CYCLE2       Holding_Reg[434]
#define PUMP14_OFF_TIME_CYCLE2      Holding_Reg[435]
#define PUMP14_ON_TIME_CYCLE3       Holding_Reg[436]
#define PUMP14_OFF_TIME_CYCLE3      Holding_Reg[437]
#define PUMP14_ON_TIME_CYCLE4       Holding_Reg[438]
#define PUMP14_OFF_TIME_CYCLE4      Holding_Reg[439]
#define PUMP14_ON_TIME_CYCLE5       Holding_Reg[440]
#define PUMP14_OFF_TIME_CYCLE5      Holding_Reg[441]

#define PUMP15_ON_TIME_CYCLE1       Holding_Reg[442]
#define PUMP15_OFF_TIME_CYCLE1      Holding_Reg[443]
#define PUMP15_ON_TIME_CYCLE2       Holding_Reg[444]
#define PUMP15_OFF_TIME_CYCLE2      Holding_Reg[445]
#define PUMP15_ON_TIME_CYCLE3       Holding_Reg[446]
#define PUMP15_OFF_TIME_CYCLE3      Holding_Reg[447]
#define PUMP15_ON_TIME_CYCLE4       Holding_Reg[448]
#define PUMP15_OFF_TIME_CYCLE4      Holding_Reg[449]
#define PUMP15_ON_TIME_CYCLE5       Holding_Reg[450]
#define PUMP15_OFF_TIME_CYCLE5      Holding_Reg[451]



#endif


//--------------------------Software PART START  -----------------------------//
#ifdef STP
#define WATT                           Holding_Reg[201]
#define P_FACTOR                       Holding_Reg[202]
#define UNIT_PER_HR                    Holding_Reg[203]
#define VOLT_FAULT                     Holding_Reg[204]
#define PUMP1_FAULT_TYPE               Holding_Reg[205] // raw water pump1
#define PUMP2_FAULT_TYPE               Holding_Reg[206] // raw water pump2
#define PUMP3_FAULT_TYPE               Holding_Reg[207]	//air blower1
#define PUMP4_FAULT_TYPE               Holding_Reg[208]	//air blower2
#define PUMP5_FAULT_TYPE               Holding_Reg[209]	//filter feed pump
#define PUMP6_FAULT_TYPE               Holding_Reg[210]	//filter feed pump2
#define PUMP7_FAULT_TYPE               Holding_Reg[211]	//anoxic pump1
#define PUMP8_FAULT_TYPE               Holding_Reg[212]	//anoxic pump2
#define PUMP9_FAULT_TYPE               Holding_Reg[213]	//centrifuge machine
#define PUMP10_FAULT_TYPE              Holding_Reg[214]	//centrifuge feed pump
#define PUMP11_FAULT_TYPE              Holding_Reg[215]	//sludge lifting pump
#define PUMP12_FAULT_TYPE              Holding_Reg[216]	//ozone
#define PUMP13_FAULT_TYPE              Holding_Reg[217]
#define PUMP14_FAULT_TYPE              Holding_Reg[218]
#define PUMP15_FAULT_TYPE              Holding_Reg[219]

#define PUMP1_R_CURR                   Holding_Reg[220]
#define PUMP1_Y_CURR                   Holding_Reg[221]
#define PUMP1_B_CURR                   Holding_Reg[222]

#define PUMP2_R_CURR                   Holding_Reg[223]
#define PUMP2_Y_CURR                   Holding_Reg[224]
#define PUMP2_B_CURR                   Holding_Reg[225]

#define PUMP3_R_CURR                   Holding_Reg[226]
#define PUMP3_Y_CURR                   Holding_Reg[227]
#define PUMP3_B_CURR                   Holding_Reg[228]

#define PUMP4_R_CURR                   Holding_Reg[229]
#define PUMP4_Y_CURR                   Holding_Reg[230]
#define PUMP4_B_CURR                   Holding_Reg[231]

#define PUMP5_R_CURR                   Holding_Reg[232]
#define PUMP5_Y_CURR                   Holding_Reg[233]
#define PUMP5_B_CURR                   Holding_Reg[234]

#define PUMP6_R_CURR                   Holding_Reg[235]
#define PUMP6_Y_CURR                   Holding_Reg[236]
#define PUMP6_B_CURR                   Holding_Reg[237]

#define PUMP7_R_CURR                   Holding_Reg[238]
#define PUMP7_Y_CURR                   Holding_Reg[239]
#define PUMP7_B_CURR                   Holding_Reg[240]

#define PUMP8_R_CURR                   Holding_Reg[241]
#define PUMP8_Y_CURR                   Holding_Reg[242]
#define PUMP8_B_CURR                   Holding_Reg[243]

#define PUMP9_R_CURR                   Holding_Reg[244]
#define PUMP9_Y_CURR                   Holding_Reg[245]
#define PUMP9_B_CURR                   Holding_Reg[246]

#define PUMP10_R_CURR                  Holding_Reg[247]
#define PUMP10_Y_CURR                  Holding_Reg[248]
#define PUMP10_B_CURR                  Holding_Reg[249]

#define PUMP11_R_CURR                  Holding_Reg[250]
#define PUMP11_Y_CURR                  Holding_Reg[251]
#define PUMP11_B_CURR                  Holding_Reg[252]

#define PUMP12_R_CURR                  Holding_Reg[253]
#define PUMP12_Y_CURR                  Holding_Reg[254]
#define PUMP12_B_CURR                  Holding_Reg[255]

#define PUMP13_R_CURR                  Holding_Reg[256]
#define PUMP13_Y_CURR                  Holding_Reg[257]
#define PUMP13_B_CURR                  Holding_Reg[258]

#define PUMP14_R_CURR                  Holding_Reg[259]
#define PUMP14_Y_CURR                  Holding_Reg[260]
#define PUMP14_B_CURR                  Holding_Reg[261]

#define PUMP15_R_CURR                  Holding_Reg[262]
#define PUMP15_Y_CURR                  Holding_Reg[263]
#define PUMP15_B_CURR                  Holding_Reg[264]

#define TOTAL_PUMP1_CURR               Holding_Reg[265]
#define TOTAL_PUMP2_CURR               Holding_Reg[266]
#define TOTAL_PUMP3_CURR               Holding_Reg[267]
#define TOTAL_PUMP4_CURR               Holding_Reg[268]
#define TOTAL_PUMP5_CURR               Holding_Reg[269]
#define TOTAL_PUMP6_CURR               Holding_Reg[270]
#define TOTAL_PUMP7_CURR               Holding_Reg[271]
#define TOTAL_PUMP8_CURR               Holding_Reg[272]
#define TOTAL_PUMP9_CURR               Holding_Reg[273]
#define TOTAL_PUMP10_CURR              Holding_Reg[274]
#define TOTAL_PUMP11_CURR              Holding_Reg[275]
#define TOTAL_PUMP12_CURR              Holding_Reg[276]
#define TOTAL_PUMP13_CURR              Holding_Reg[277]
#define TOTAL_PUMP14_CURR              Holding_Reg[278]
#define TOTAL_PUMP15_CURR              Holding_Reg[279]

#define TOTAL_CURRENT                  Holding_Reg[280]

#define PUMP1_AM                       Holding_Reg[281]
#define PUMP2_AM                       Holding_Reg[282]
#define PUMP3_AM                       Holding_Reg[283]
#define PUMP4_AM                       Holding_Reg[284]
#define PUMP5_AM                       Holding_Reg[285]
#define PUMP6_AM                       Holding_Reg[286]
#define PUMP7_AM                       Holding_Reg[287]
#define PUMP8_AM                       Holding_Reg[288]
#define PUMP9_AM                       Holding_Reg[289]
#define PUMP10_AM                      Holding_Reg[290]
#define PUMP11_AM                      Holding_Reg[291]
#define PUMP12_AM                      Holding_Reg[292]
#define PUMP13_AM                      Holding_Reg[293]
#define PUMP14_AM                      Holding_Reg[294]
#define PUMP15_AM                      Holding_Reg[295]

#define SYS_AUTO_MANUAL_OFF            Holding_Reg[296]


 //315 → 329 free / reserved

#define PUMP1_ON_OFF                   Holding_Reg[297]	//raw_water_pump1
#define PUMP2_ON_OFF                   Holding_Reg[298]	//raw_water_pump2
#define PUMP3_ON_OFF                   Holding_Reg[299]	//air blower1
#define PUMP4_ON_OFF                   Holding_Reg[301]	//air blower2
#define PUMP5_ON_OFF                   Holding_Reg[302]	//filter feeed 1
#define PUMP6_ON_OFF                   Holding_Reg[303] //filter feeed 2
#define PUMP7_ON_OFF                   Holding_Reg[304]	//anoxic_pump1
#define PUMP8_ON_OFF                   Holding_Reg[305]	//anoxic_pump2
#define PUMP9_ON_OFF                   Holding_Reg[306]	//centrifuge machine
#define PUMP10_ON_OFF                  Holding_Reg[307]	//centrifuge feed pump
#define PUMP11_ON_OFF                  Holding_Reg[308] //sludge transter pump
#define PUMP12_ON_OFF                  Holding_Reg[309] //ozone pump

#define PUMP13_ON_OFF                  Holding_Reg[310]
#define PUMP14_ON_OFF                  Holding_Reg[311]
#define PUMP15_ON_OFF                  Holding_Reg[312]

#define PUMP1_ON_TIME                  Holding_Reg[313] //raw water1
#define PUMP2_ON_TIME                  Holding_Reg[314] //raw water2
#define PUMP3_ON_TIME                  Holding_Reg[315] //air blower1
#define PUMP4_ON_TIME                  Holding_Reg[316] //air blower2
#define PUMP5_ON_TIME                  Holding_Reg[317]	//filter feed pump1
#define PUMP6_ON_TIME                  Holding_Reg[318] //filter feed pump2
#define PUMP7_ON_TIME                  Holding_Reg[319] //anoxic pump1
#define PUMP8_ON_TIME                  Holding_Reg[320] //anoxic pump2
#define PUMP9_ON_TIME                  Holding_Reg[321] //centrifuge machine
#define PUMP10_ON_TIME                 Holding_Reg[322] //centrifuge feed pump
#define PUMP11_ON_TIME                 Holding_Reg[323] //sludge transter pump
#define PUMP12_ON_TIME                 Holding_Reg[324] //ozone pump

#define PUMP13_ON_TIME                 Holding_Reg[325]
#define PUMP14_ON_TIME                 Holding_Reg[326]
#define PUMP15_ON_TIME                 Holding_Reg[327]

#define FAULT_RESET_TIME_REMAIN        Holding_Reg[328]
#define CYCLIC_ON_TIME_REMAIN    	   Holding_Reg[329]
#define CYCLIC_OFF_TIME_REMAIN         Holding_Reg[330]

#define PUMP_SHIFT_CHANGE_OVER_TIME_REMAIN                   Holding_Reg[331]
#define NEXT_FILING_TIME_REMAIN                   			 Holding_Reg[332]
#define OVERLOAD_RESET_DELAY_REMAIN                          Holding_Reg[333]
#define Dryrun_RESET_DELAY_REMAIN                            Holding_Reg[334]

#define PUMP1_RUN_TIME_REMAIN           Holding_Reg[335]
#define PUMP2_RUN_TIME_REMAIN           Holding_Reg[336]
#define PUMP3_RUN_TIME_REMAIN           Holding_Reg[337]
#define PUMP4_RUN_TIME_REMAIN           Holding_Reg[338]
#define PUMP5_RUN_TIME_REMAIN           Holding_Reg[339]
#define PUMP6_RUN_TIME_REMAIN           Holding_Reg[340]
#define PUMP7_RUN_TIME_REMAIN           Holding_Reg[341]
#define PUMP8_RUN_TIME_REMAIN           Holding_Reg[342]
#define PUMP9_RUN_TIME_REMAIN           Holding_Reg[343]
#define PUMP10_RUN_TIME_REMAIN          Holding_Reg[344]
#define PUMP11_RUN_TIME_REMAIN          Holding_Reg[345]
#define PUMP12_RUN_TIME_REMAIN          Holding_Reg[346]
#define PUMP13_RUN_TIME_REMAIN          Holding_Reg[347]
#define PUMP14_RUN_TIME_REMAIN          Holding_Reg[348]
#define PUMP15_RUN_TIME_REMAIN          Holding_Reg[349]

#define OVERLOAD_REMAIN					Holding_Reg[351]
#define UNDERLOAD_REMAIN				Holding_Reg[352]

#define TANK_FILING_TIME_REMAIN        Holding_Reg[353]
#define Ozone_Cyclic_On_Time_Remain    Holding_Reg[354]

#define TANK1_STATUS                   Holding_Reg[355]
#define TANK2_STATUS                   Holding_Reg[356]
#define TANK3_STATUS                   Holding_Reg[357]
#define TANK4_STATUS                   Holding_Reg[358]
#define TANK5_STATUS                   Holding_Reg[359]
#define TANK6_STATUS                   Holding_Reg[360]
#define TANK7_STATUS                   Holding_Reg[361]
#define TANK8_STATUS                   Holding_Reg[362]
#define TANK9_STATUS                   Holding_Reg[363]
#define TANK10_STATUS                  Holding_Reg[364]

#define PB_VALUE1                      Holding_Reg[365]
#define PB_VALUE2                      Holding_Reg[366]
#define PB_VALUE3                      Holding_Reg[367]
#define PB_VALUE4                      Holding_Reg[368]
#define PB_VALUE5                      Holding_Reg[369]
#define PB_VALUE6                      Holding_Reg[370]
#define PB_VALUE7                      Holding_Reg[371]
#define PB_VALUE8                      Holding_Reg[372]
#define PB_VALUE9                      Holding_Reg[373]
#define PB_VALUE10                     Holding_Reg[374]

#define PT_CONNECT1                    Holding_Reg[375]
#define PT_CONNECT2                    Holding_Reg[376]
#define PT_CONNECT3                    Holding_Reg[377]
#define PT_CONNECT4                    Holding_Reg[378]
#define PT_CONNECT5                    Holding_Reg[379]

#define VFD1_SPEED_PERCENTAGE          Holding_Reg[380]
#define VFD2_SPEED_PERCENTAGE          Holding_Reg[381]
#define VFD3_SPEED_PERCENTAGE          Holding_Reg[382]
#define VFD4_SPEED_PERCENTAGE          Holding_Reg[383]
#define VFD5_SPEED_PERCENTAGE          Holding_Reg[384]
#define VFD6_SPEED_PERCENTAGE          Holding_Reg[385]
#define VFD7_SPEED_PERCENTAGE          Holding_Reg[386]
#define VFD8_SPEED_PERCENTAGE          Holding_Reg[387]
#define VFD9_SPEED_PERCENTAGE          Holding_Reg[388]
#define VFD10_SPEED_PERCENTAGE         Holding_Reg[389]

#define VFD1_FAULT                     Holding_Reg[390]
#define VFD2_FAULT                     Holding_Reg[391]
#define VFD3_FAULT                     Holding_Reg[392]
#define VFD4_FAULT                     Holding_Reg[393]
#define VFD5_FAULT                     Holding_Reg[394]

//#define VFD6_FAULT                     Holding_Reg[395]
//#define VFD7_FAULT                     Holding_Reg[396]
//#define VFD8_FAULT                     Holding_Reg[397]
//#define VFD9_FAULT                     Holding_Reg[398]
//#define VFD10_FAULT                    Holding_Reg[399]
//#define VFD11_FAULT                    Holding_Reg[400]
//#define VFD12_FAULT                    Holding_Reg[401]
//#define VFD13_FAULT                    Holding_Reg[402]
//#define VFD14_FAULT                    Holding_Reg[403]
//#define VFD15_FAULT                    Holding_Reg[404]

#define FLOAT_SWITCH1_STATUS           Holding_Reg[405]
#define FLOAT_SWITCH2_STATUS           Holding_Reg[406]
#define FLOAT_SWITCH3_STATUS           Holding_Reg[407]
#define FLOAT_SWITCH4_STATUS           Holding_Reg[408]
#define FLOAT_SWITCH5_STATUS           Holding_Reg[409]

#define BMS1_STATUS           		   Holding_Reg[410]
#define BMS2_STATUS        			   Holding_Reg[411]
#define BMS3_STATUS           		   Holding_Reg[412]
#define BMS4_STATUS                    Holding_Reg[413]


#define UP_LEVEL_UTRASONIC             Holding_Reg[415]
#define LOW_LEVEL_ULTRASONIC           Holding_Reg[416]
#define UG_TANK_LEVEL_PRCNT            Holding_Reg[417]
#define OH_TANK_LEVEL_PRCNT            Holding_Reg[418]
#define NET_STATUS                     Holding_Reg[419]

#define actuator_on_N 			Holding_Reg[421]
#define actuator_on_N2 			Holding_Reg[422]
#define actuator_on_N3 			Holding_Reg[423]
#define actuator_on_N4 			Holding_Reg[424]
#define actuator_on_N5 			Holding_Reg[425]
#define actuator_on_N6 			Holding_Reg[426]
#define actuator_on_N7 			Holding_Reg[427]
#define actuator_on_N8 			Holding_Reg[428]

#define PUMP_DELAY_TIME_REMAIN    Holding_Reg[435]

#define COD_VALUE 				Holding_Reg[451]
#define BOD_VALUE 				Holding_Reg[453]
#define TSS_VALUE 				Holding_Reg[455]
#define PH_VALUE 				Holding_Reg[457]

#define PH_Sensor_value			Holding_Reg[461]    //this is used for actual ph sensor value
#define COD_BOD_TSS_Sensor_value			Holding_Reg[462]  //this is used for actual COD BOD TSS sensor value

//--------------------------Software PART END  -----------------------------//


//--------------------------SETTING PART START  -----------------------------//

//This register is used for only read in HMI and write in normal mode and return back to home mode


#define SET_VOLT_MAX                   Holding_Reg[501]
#define SET_VOLT_MIN                   Holding_Reg[502]
#define PHASE_GAP                      Holding_Reg[503]

#define SET_PUMP1_MAX_CURR             Holding_Reg[504]
#define SET_PUMP1_MIN_CURR             Holding_Reg[505]
#define SET_PUMP2_MAX_CURR             Holding_Reg[506]
#define SET_PUMP2_MIN_CURR             Holding_Reg[507]
#define SET_PUMP3_MAX_CURR             Holding_Reg[508]
#define SET_PUMP3_MIN_CURR             Holding_Reg[509]
#define SET_PUMP4_MAX_CURR             Holding_Reg[510]
#define SET_PUMP4_MIN_CURR             Holding_Reg[511]
#define SET_PUMP5_MAX_CURR             Holding_Reg[512]
#define SET_PUMP5_MIN_CURR             Holding_Reg[513]
#define SET_PUMP6_MAX_CURR             Holding_Reg[514]
#define SET_PUMP6_MIN_CURR             Holding_Reg[515]
#define SET_PUMP7_MAX_CURR             Holding_Reg[516]
#define SET_PUMP7_MIN_CURR             Holding_Reg[517]
#define SET_PUMP8_MAX_CURR             Holding_Reg[518]
#define SET_PUMP8_MIN_CURR             Holding_Reg[519]
#define SET_PUMP9_MAX_CURR             Holding_Reg[520]
#define SET_PUMP9_MIN_CURR             Holding_Reg[521]
#define SET_PUMP10_MAX_CURR            Holding_Reg[522]
#define SET_PUMP10_MIN_CURR            Holding_Reg[523]
#define SET_PUMP11_MAX_CURR            Holding_Reg[524]
#define SET_PUMP11_MIN_CURR            Holding_Reg[525]
#define SET_PUMP12_MAX_CURR            Holding_Reg[526]
#define SET_PUMP12_MIN_CURR            Holding_Reg[527]
#define SET_PUMP13_MAX_CURR            Holding_Reg[528]
#define SET_PUMP13_MIN_CURR            Holding_Reg[529]
#define SET_PUMP14_MAX_CURR            Holding_Reg[530]
#define SET_PUMP14_MIN_CURR            Holding_Reg[531]
#define SET_PUMP15_MAX_CURR            Holding_Reg[532]
#define SET_PUMP15_MIN_CURR            Holding_Reg[533]

#define ALL_PUMP_MAX_CURR              Holding_Reg[534]
#define ALL_PUMP_MIN_CURR              Holding_Reg[535]

#define CT_TRINS1					   Holding_Reg[536]
#define CT_TRINS2					   Holding_Reg[537]
#define CT_TRINS3					   Holding_Reg[538]
#define CT_TRINS4					   Holding_Reg[539]
#define CT_TRINS5					   Holding_Reg[540]
#define CT_TRINS6					   Holding_Reg[541]
#define CT_TRINS7					   Holding_Reg[542]
#define NO_OFF_CT_TURNS        		   Holding_Reg[543]

#define NUMBER_OF_PUMP				   Holding_Reg[544]
#define SYSTEM_TYPE             	   Holding_Reg[545]
#define NUMBER_OF_STARTER              Holding_Reg[546]
#define MAXFREQPersentage		       Holding_Reg[547]
#define MINFREQPersentage              Holding_Reg[548]

#define VFD_MODEL_NO                   Holding_Reg[549]
#define TOTAL_VFD_NO                   Holding_Reg[550]
#define SET_VFD_FREQUENCY              Holding_Reg[551]
#define MULTI_VFD                      Holding_Reg[552]
#define SET_VFD_MAX_SPEED              Holding_Reg[553]
#define SET_VFD_MIN_SPEED              Holding_Reg[554]
#define SET_PTB_MAX_VLAUE              Holding_Reg[555]
#define SET_PB_AP                      Holding_Reg[556]
#define SET_PB_SET_POINT               Holding_Reg[557]
#define SET_PTB_BANDWIDTH              Holding_Reg[558]
#define SET_PTB_LOW_VALUE              Holding_Reg[559]

#define PTB1_UPPER                     Holding_Reg[560]
#define PTB1_LOWER                     Holding_Reg[561]
#define PTB2_UPPER                     Holding_Reg[562]
#define PTB2_LOWER                     Holding_Reg[563]
#define PTB3_UPPER                     Holding_Reg[564]
#define PTB3_LOWER                     Holding_Reg[565]

#define MB_SlaveAddress_1                 Holding_Reg[566]
#define MB_SlaveAddress_2                 Holding_Reg[567]
#define MB_SlaveAddress_3                 Holding_Reg[568]
#define MB_SlaveAddress_4                 Holding_Reg[569]

#define SET_BAUDRATE                   Holding_Reg[570]
#define SYSTEM_PASSWORD                Holding_Reg[571]
#define Internal_SYSTEM_PASSWORD       Holding_Reg[572]
#define HMI_PASSWARD2      			   Holding_Reg[573]
#define CONTACTOR1                     Holding_Reg[574]
#define CONTACTOR2                     Holding_Reg[575]
#define S_D_MULTIPLE                   Holding_Reg[576]
#define CLIENT_NUMBER                  Holding_Reg[577]

#define SET_COD_MIN				       Holding_Reg[579] //PTC online water analyser
#define SET_COD_MAX			  		   Holding_Reg[580] //PTC online water analyser
#define SET_BOD_MIN					   Holding_Reg[581]	//PTC online water analyser
#define SET_BOD_MAX					   Holding_Reg[582]	//PTC online water analyser
#define SET_TSS_MIN				       Holding_Reg[583] //PTC online water analyser
#define SET_TSS_MAX					   Holding_Reg[584] //PTC online water analyser
#define SET_PH_MIN					   Holding_Reg[585] //PTC online water analyser
#define SET_PH_MAX					   Holding_Reg[586] //PTC online water analyser


#define SET_COD_MIN_Threshold				       Holding_Reg[587] //PTC online water analyser
#define SET_COD_MAX_Threshold				       Holding_Reg[588] //PTC online water analyser

#define SET_BOD_MIN_Threshold				       Holding_Reg[589] //PTC online water analyser
#define SET_BOD_MAX_Threshold				       Holding_Reg[590] //PTC online water analyser

#define SET_TSS_MIN_Threshold				       Holding_Reg[591] //PTC online water analyser
#define SET_TSS_MAX_Threshold				       Holding_Reg[592] //PTC online water analyser

#define SET_PH_MIN_Threshold				       Holding_Reg[593] //PTC online water analyser
#define SET_PH_MAX_Threshold				       Holding_Reg[594] //PTC online water analyser

#define SET_COD_CAL_FACTOR    		   Holding_Reg[595] //PTC online water analyser
#define SET_BOD_CAL_FACTOR			   Holding_Reg[596] //PTC online water analyser
#define SET_TSS_CAL_FACTOR			   Holding_Reg[597] //PTC online water analyser
#define SET_PH_CAL_FACTOR			   Holding_Reg[598]//PTC online water analyser


//Following register is used for only data stroring..
//no need read and write data to HMI

#define SET_PUMP1_ON_TIME              Holding_Reg[601]
#define SET_PUMP1_OFF_TIME             Holding_Reg[602]
#define SET_PUMP2_ON_TIME              Holding_Reg[603]
#define SET_PUMP2_OFF_TIME             Holding_Reg[604]
#define SET_PUMP3_ON_TIME              Holding_Reg[605]
#define SET_PUMP3_OFF_TIME             Holding_Reg[606]
#define SET_PUMP4_ON_TIME              Holding_Reg[607]
#define SET_PUMP4_OFF_TIME             Holding_Reg[608]
#define SET_PUMP5_ON_TIME              Holding_Reg[609]
#define SET_PUMP5_OFF_TIME             Holding_Reg[610]
#define SET_PUMP6_ON_TIME              Holding_Reg[611]
#define SET_PUMP6_OFF_TIME             Holding_Reg[612]
#define SET_PUMP7_ON_TIME              Holding_Reg[613]
#define SET_PUMP7_OFF_TIME             Holding_Reg[614]
#define SET_PUMP8_ON_TIME              Holding_Reg[615]
#define SET_PUMP8_OFF_TIME             Holding_Reg[616]
#define SET_PUMP9_ON_TIME              Holding_Reg[617]
#define SET_PUMP9_OFF_TIME             Holding_Reg[618]
#define SET_PUMP10_ON_TIME             Holding_Reg[619]
#define SET_PUMP10_OFF_TIME            Holding_Reg[620]
#define SET_PUMP11_ON_TIME             Holding_Reg[621]
#define SET_PUMP11_OFF_TIME            Holding_Reg[622]
#define SET_PUMP12_ON_TIME             Holding_Reg[623]
#define SET_PUMP12_OFF_TIME            Holding_Reg[624]
#define SET_PUMP13_ON_TIME             Holding_Reg[625]
#define SET_PUMP13_OFF_TIME            Holding_Reg[626]
#define SET_PUMP14_ON_TIME             Holding_Reg[627]
#define SET_PUMP14_OFF_TIME            Holding_Reg[628]
#define SET_PUMP15_ON_TIME             Holding_Reg[629]
#define SET_PUMP15_OFF_TIME            Holding_Reg[630]

#define SET_PUMP_ON_DELAY              Holding_Reg[631]
#define SET_TANK_FILING_TME            Holding_Reg[632]
#define SET_VFD_RESET_DELAY            Holding_Reg[633]
#define SET_MOTOR_ON_CYCLIC_TIME       Holding_Reg[634]
#define SET_MOTOR_OFF_CYCLIC_TIME      Holding_Reg[635]
#define Tank_Tab_filing                Holding_Reg[636]
#define BOOST_CUT_OFF_TIME             Holding_Reg[637]

#define SET_TANK_FILING_DELAY          Holding_Reg[638]
#define SET_OVERLLOAD_FALUT_RST        Holding_Reg[639]
#define SET_DRY_RUN_FAULT_RST          Holding_Reg[640]
#define SET_PUMP_CHANGE_OVER_TIME      Holding_Reg[641]

#define SET_PUMP1_REAL_TIME_START      Holding_Reg[642]
#define SET_PUMP1_REAL_TIME_STOP       Holding_Reg[643]

#define SET_PUMP2_REAL_TIME_START      Holding_Reg[644]
#define SET_PUMP2_REAL_TIME_STOP       Holding_Reg[645]

#define SET_PUMP3_REAL_TIME_START      Holding_Reg[646]
#define SET_PUMP3_REAL_TIME_STOP       Holding_Reg[647]

#define SET_PUMP4_REAL_TIME_START      Holding_Reg[648]
#define SET_PUMP4_REAL_TIME_STOP       Holding_Reg[649]

#define SET_PUMP5_REAL_TIME_START      Holding_Reg[650]
#define SET_PUMP5_REAL_TIME_STOP       Holding_Reg[651]

#define SET_PUMP6_REAL_TIME_START      Holding_Reg[652]
#define SET_PUMP6_REAL_TIME_STOP       Holding_Reg[653]

#define SET_PUMP7_REAL_TIME_START      Holding_Reg[654]
#define SET_PUMP7_REAL_TIME_STOP       Holding_Reg[655]

#define SET_PUMP8_REAL_TIME_START      Holding_Reg[656]
#define SET_PUMP8_REAL_TIME_STOP       Holding_Reg[657]

#define SET_PUMP9_REAL_TIME_START      Holding_Reg[658]
#define SET_PUMP9_REAL_TIME_STOP       Holding_Reg[659]

#define SET_PUMP10_REAL_TIME_START     Holding_Reg[660]
#define SET_PUMP10_REAL_TIME_STOP      Holding_Reg[661]

#define SET_CYCLIC_ON_TIME             Holding_Reg[662]
#define SET_CYCLIC_OFF_TIME            Holding_Reg[663]

#define RST_MAXIMUM_PUMP_ON_TIME        Holding_Reg[664]
#define AIR_BLOWER_ON_TIME              Holding_Reg[665]
#define AIR_BLOWER_CHANGE_OVER_TIME     Holding_Reg[666]
#define STANDBY_AIRBLOWER_ON_TIME       Holding_Reg[667]
#define STANDBY_AIRBLOWER_OFF_TIME      Holding_Reg[668]
#define SETTLING_TIME                   Holding_Reg[669]
#define SBR_WATER_RELEASE_VALVE_TIME    Holding_Reg[670]
#define SLUDGE_CIRCULATION_TIME         Holding_Reg[671]
#define OZONE_SYSTEM_ON_OFF             Holding_Reg[672]

#define SET_SAMPLING_TIME				Holding_Reg[673]  //PTC online water analyser
#define SET_DOSING_TIME					Holding_Reg[674]  //PTC online water analyser

#define PUMP1_AD                       Holding_Reg[675]
#define PUMP2_AD                       Holding_Reg[676]
#define PUMP3_AD                       Holding_Reg[677]
#define PUMP4_AD                       Holding_Reg[678]
#define PUMP5_AD                       Holding_Reg[679]
#define PUMP6_AD                       Holding_Reg[680]
#define PUMP7_AD                       Holding_Reg[687]
#define PUMP8_AD                       Holding_Reg[682]
#define PUMP9_AD                       Holding_Reg[683]
#define PUMP10_AD                      Holding_Reg[684]
#define PUMP11_AD                      Holding_Reg[685]
#define PUMP12_AD                      Holding_Reg[686]
#define PUMP13_AD                      Holding_Reg[687]
#define PUMP14_AD                      Holding_Reg[688]
#define PUMP15_AD                      Holding_Reg[689]



#endif

#ifdef FIRE_PANEL


#define PRESSURE_BAR_VALUE1 			 Holding_Reg[105]
#define PRESSURE_BAR_VALUE2			 	 Holding_Reg[106]
#define PRESSURE_BAR_VALUE3 			 Holding_Reg[107]
#define PRESSURE_BAR_VALUE4 			 Holding_Reg[108]
#define PRESSURE_BAR_VALUE5 			 Holding_Reg[109]

#define HYDRANT_PUMP1_STATUS_DI              DIN_3
#define SPRINKLER_PUMP1_STATUS_DI            DIN_7
#define JOCKEY_PUMP1_STATUS_DI               DIN_11
#define JOCKEY_PUMP2_STATUS_DI               DIN_15
#define TERRACE_BOOSTER_PUMP1_STATUS_DI      DIN_22
#define DIESEL_PUMP1_STATUS_DI               DIN_19

#define HYPDRANT_PUMP1_RELAY_START 	RL_1
#define HYPDRANT_PUMP1_RELAY_STOP  	RL_7

#define SPRINKLER_PUMP1_RELAY_START RL_2
#define SPRINKLER_PUMP1_RELAY_STOP 	RL_8

#define JOCKEY_PUMP1_RELAY_START RL_3
#define JOCKEY_PUMP1_RELAY_STOP  RL_9

#define JOCKEY_PUMP2_RELAY_START RL_4
#define JOCKEY_PUMP2_RELAY_STOP  RL_10

#define TERRACE_BOOSTER_RELAY_START 	RL_5
#define TERRACE_BOOSTER_RELAY_STOP 		RL_11

#define DIESEL_ENGINE_PUMP1_RELAY_START RL_13
#define DIESEL_ENGINE_PUMP1_RELAY_STOP  RL_14

#define MAIN_HYDRANT_PUMP1_ACTUARTOR_ON  	Holding_Reg[151]
#define MAIN_HYDRANT_PUMP2_ACTUARTOR_ON  	Holding_Reg[152]

#define MAIN_SPRINKLER_PUMP1_ACTUARTOR_ON  	Holding_Reg[153]
#define MAIN_SPRINKLER_PUMP2_ACTUARTOR_ON  	Holding_Reg[154]

#define JOCKEY_PUMP1_ACTUARTOR_ON 		 Holding_Reg[155]
#define JOCKEY_PUMP2_ACTUARTOR_ON  		 Holding_Reg[156]
#define JOCKEY_PUMP3_ACTUARTOR_ON  		 Holding_Reg[157]
#define JOCKEY_PUMP4_ACTUARTOR_ON  		 Holding_Reg[158]

#define TERRACE_BOOSTER_PUMP1_ACTUARTOR_ON  Holding_Reg[159]
#define TERRACE_BOOSTER_PUMP2_ACTUARTOR_ON  Holding_Reg[160]

#define DIESEL_PUMP1_ACTUARTOR_ON  Holding_Reg[161]

//-----------OFF ACTUATOR-----------------//
#define  MAIN_HYDRANT_PUMP1_ACTUARTOR_OFF Holding_Reg[167]
#define MAIN_HYDRANT_PUMP2_ACTUARTOR_OFF  Holding_Reg[168]

#define MAIN_SPRINKLER_PUMP1_ACTUARTOR_OFF  Holding_Reg[169]
#define MAIN_SPRINKLER_PUMP2_ACTUARTOR_OFF  Holding_Reg[170]

#define JOCKEY_PUMP1_ACTUARTOR_OFF  Holding_Reg[171]
#define JOCKEY_PUMP2_ACTUARTOR_OFF  Holding_Reg[172]
#define JOCKEY_PUMP3_ACTUARTOR_OFF  Holding_Reg[173]
#define JOCKEY_PUMP4_ACTUARTOR_OFF  Holding_Reg[174]

#define TERRACE_BOOSTER_PUMP1_ACTUARTOR_OFF  Holding_Reg[175]
#define TERRACE_BOOSTER_PUMP2_ACTUARTOR_OFF  Holding_Reg[176]

#define DIESEL_PUMP1_ACTUARTOR_OFF  Holding_Reg[177]


#endif


//#define VOLT_RYB				Holding_Reg[1]
//#define VOLT_RY				    Holding_Reg[2]
//#define VOLT_YB				    Holding_Reg[3]
//#define VOLT_RB				    Holding_Reg[4]
//
//#define DG_VOLT_RY			    Holding_Reg[5]
//#define DG_VOLT_YB				Holding_Reg[6]
//#define DG_VOLT_RB				Holding_Reg[7]
//
//#define M1R_CURR				Holding_Reg[8]
//#define M1Y_CURR				Holding_Reg[9]
//#define M1B_CURR				Holding_Reg[10]
//
//#define M2R_CURR				Holding_Reg[11]
//#define M2Y_CURR				Holding_Reg[12]
//#define M2B_CURR				Holding_Reg[13]
//
//#define M3R_CURR				Holding_Reg[14]
//#define M3Y_CURR				Holding_Reg[15]
//#define M3B_CURR				Holding_Reg[16]
//
//#define M4R_CURR				Holding_Reg[17]
//#define M4Y_CURR				Holding_Reg[18]
//#define M4B_CURR				Holding_Reg[19]
//
//#define M5R_CURR				Holding_Reg[20]
//#define M5Y_CURR				Holding_Reg[21]
//#define M5B_CURR				Holding_Reg[22]
//
//#define M6R_CURR				Holding_Reg[23]
//#define M6Y_CURR				Holding_Reg[24]
//#define M6B_CURR				Holding_Reg[25]
//
//#define M7R_CURR				Holding_Reg[26]
//#define M7B_CURR				Holding_Reg[27]
//
//#define AIN_1				    Holding_Reg[28]
//#define AIN_2				    Holding_Reg[29]
//#define AIN_3				    Holding_Reg[30]
//#define AIN_4				    Holding_Reg[31]
//#define AIN_5				    Holding_Reg[32]
//
//#define AOP_1				    Holding_Reg[33]
//#define AOP_2				    Holding_Reg[34]
//#define AOP_3				    Holding_Reg[35]
//#define AOP_4				    Holding_Reg[36]
//#define AOP_5				    Holding_Reg[37]
//#define AOP_6				    Holding_Reg[38]
//#define AOP_7				    Holding_Reg[39]
//#define AOP_8				    Holding_Reg[40]
//#define AOP_9				    Holding_Reg[41]
//#define AOP_10				    Holding_Reg[42]
//#define AOP_11				    Holding_Reg[43]
//#define AOP_12				    Holding_Reg[44]
//#define AOP_13				    Holding_Reg[45]
//#define AOP_14				    Holding_Reg[46]
//#define AOP_15				    Holding_Reg[47]
//#define AOP_16				    Holding_Reg[48]
//
//#define DIN_1    				Holding_Reg[49]
//#define DIN_2    				Holding_Reg[50]
//#define DIN_3    				Holding_Reg[51]
//#define DIN_4    				Holding_Reg[52]//this is used for mumbai panel..4 no. band ahe tithe
//
//#define DIN_5    				Holding_Reg[53]
//#define DIN_6    				Holding_Reg[54]//this is used for mumbai panel..4 no. band ahe tithe
//#define DIN_7    				Holding_Reg[55]
//#define DIN_8    				Holding_Reg[56]
//
//
//#define DIN_9    				Holding_Reg[57]
//#define DIN_10   				Holding_Reg[58]
//#define DIN_11   				Holding_Reg[59]
//#define DIN_12   				Holding_Reg[60]
//#define DIN_13   				Holding_Reg[61]
//#define DIN_14   				Holding_Reg[62]
//
//#define DIN_15   				Holding_Reg[63]
//#define DIN_16   				Holding_Reg[64]
//#define DIN_17   				Holding_Reg[65]
//
//#define DIN_18   				Holding_Reg[66]
//#define DIN_19   				Holding_Reg[67]
//#define DIN_20   				Holding_Reg[68]
//#define DIN_21   				Holding_Reg[69]
//#define DIN_22   				Holding_Reg[70]
//#define DIN_23   				Holding_Reg[71]
//#define DIN_24   				Holding_Reg[72]
//#define DIN_25   				Holding_Reg[73]
//#define DIN_26   				Holding_Reg[74]
//#define DIN_27   				Holding_Reg[75]
//#define DIN_28   				Holding_Reg[76]
//#define DIN_29   				Holding_Reg[77]
//#define DIN_30   				Holding_Reg[78]
//#define DIN_31   				Holding_Reg[79]
//#define DIN_32   				Holding_Reg[80]
//#define DIN_33   				Holding_Reg[81]
//#define DIN_34   				Holding_Reg[82]
//
//#define DOP_1   				Holding_Reg[83]
//#define DOP_2  					Holding_Reg[84]
//#define DOP_3   				Holding_Reg[85]
//
//#define DOP_4   				Holding_Reg[86]
//#define DOP_5   				Holding_Reg[87]
//#define DOP_6   				Holding_Reg[88]
//
//#define DOP_7   				Holding_Reg[89]
//#define DOP_8   				Holding_Reg[90]
//#define DOP_9   				Holding_Reg[91]
//
//#define DOP_10  				Holding_Reg[92]
//#define DOP_11  				Holding_Reg[93]
//#define DOP_12  				Holding_Reg[94]
//
//
//#define DOP_13  				Holding_Reg[95]
//#define DOP_14  				Holding_Reg[96]
//#define DOP_15  				Holding_Reg[97]
//
//#define RL_1	DOP_1
//#define RL_2	DOP_2
//#define RL_3	DOP_3
//
//#define RL_4	DOP_4
//#define RL_5	DOP_5
//#define RL_6	DOP_6
//
//#define RL_7	DOP_7
//#define RL_8	DOP_8
//#define RL_9	DOP_9
//
//#define RL_10	DOP_10
//#define RL_11	DOP_11
//#define RL_12	DOP_12
//
//#define RL_13	DOP_13
//#define RL_14	DOP_14
//#define RL_15	DOP_15
//#define RL_16	DOP_16
//
//
//
//
//
//#define DOP_13  				Holding_Reg[95]
//#define DOP_14  				Holding_Reg[96]
//#define DOP_15  				Holding_Reg[97]
////#define DOP_16  				Holding_Reg[98]
//
//
//#define CT_TRINS1				Holding_Reg[111]
//#define CT_TRINS2				Holding_Reg[112]
//#define CT_TRINS3				Holding_Reg[113]
//#define CT_TRINS4				Holding_Reg[114]
//#define CT_TRINS5				Holding_Reg[115]
//#define CT_TRINS6				Holding_Reg[116]
//#define CT_TRINS7				Holding_Reg[117]
//
//#define NUMBER_OF_PUMP			Holding_Reg[120]
//
//#define RunSecond 				Holding_Reg[152]
//#define RunMinutes 				Holding_Reg[153]
//#define RunHours 				Holding_Reg[154]
//#define RunDate 				Holding_Reg[155]
//#define RunMonth 				Holding_Reg[156]
//#define RunYear 				Holding_Reg[157]
//
//#define Second			 		Holding_Reg[158]
//#define Min				 		Holding_Reg[159]
//#define Hour			 		Holding_Reg[160]
//
//#define DD				 		Holding_Reg[161]
//#define MM				 		Holding_Reg[162]
//#define YY				 		Holding_Reg[163]
//#define Set_Time		 		Holding_Reg[164]
//#define total_min		 		Holding_Reg[165]
//
//#define SERVER_TIME_SET_CMD Holding_Reg[166]
//
//#define int_change_Time_1    Holding_Reg[167]
//#define int_change_Time_2    Holding_Reg[168]
//#define int_change_Time_3    Holding_Reg[169]
//#define int_change_Time_4    Holding_Reg[170]
//#define int_change_Time_5    Holding_Reg[171]
//#define int_change_Time_6    Holding_Reg[172]
//#define int_change_Time_7    Holding_Reg[173]
//#define int_change_Time_8    Holding_Reg[174]
//#define int_change_Time_9    Holding_Reg[175]
//#define int_change_Time_10   Holding_Reg[176]
//#define int_change_Time_11   Holding_Reg[177]
//#define int_change_Time_12   Holding_Reg[178]
//#define int_change_Time_13   Holding_Reg[179]
//#define int_change_Time_14   Holding_Reg[180]
//#define int_change_Time_15   Holding_Reg[181]
//#define int_change_Time_16   Holding_Reg[182]
//#define int_change_Time_17   Holding_Reg[183]
//#define int_change_Time_18   Holding_Reg[184]
//#define int_change_Time_19   Holding_Reg[185]
//#define int_change_Time_20   Holding_Reg[186]
//#define int_change_Time_21   Holding_Reg[187]
//#define int_change_Time_22   Holding_Reg[188]
//#define int_change_Time_23   Holding_Reg[189]
//#define int_change_Time_24   Holding_Reg[190]
//
//#define WATT                           Holding_Reg[201]
//#define P_FACTOR                       Holding_Reg[202]
//#define UNIT_PER_HR                    Holding_Reg[203]
//#define VOLT_FAULT                     Holding_Reg[204]
//
//
//#define PUMP1_FAULT_TYPE               Holding_Reg[205] // raw water pump1
//#define PUMP2_FAULT_TYPE               Holding_Reg[206] // raw water pump2
//#define PUMP3_FAULT_TYPE               Holding_Reg[207]	//air blower1
//#define PUMP4_FAULT_TYPE               Holding_Reg[208]	//air blower2
//#define PUMP5_FAULT_TYPE               Holding_Reg[209]	//filter feed pump1
//
//
//#define PUMP1_AM                       Holding_Reg[211]
//#define PUMP2_AM                       Holding_Reg[212]
//#define PUMP3_AM                       Holding_Reg[213]
//#define PUMP4_AM                       Holding_Reg[214]
//#define PUMP5_AM                       Holding_Reg[215]
//#define PUMP6_AM                       Holding_Reg[216]
//#define PUMP7_AM                       Holding_Reg[217]
//#define PUMP8_AM                       Holding_Reg[218]
//#define PUMP9_AM                       Holding_Reg[219]
//#define PUMP10_AM                      Holding_Reg[220]
//#define PUMP11_AM                      Holding_Reg[221]
//#define PUMP12_AM                      Holding_Reg[222]
//#define PUMP13_AM                      Holding_Reg[223]
//#define PUMP14_AM                      Holding_Reg[224]
//#define PUMP15_AM                      Holding_Reg[225]
//
//
//
//
//#define PUMP1_ON_TIME_CYCLE1		Holding_Reg[301]
//#define PUMP1_OFF_TIME_CYCLE1		Holding_Reg[302]
//#define PUMP1_ON_TIME_CYCLE2		Holding_Reg[303]
//#define PUMP1_OFF_TIME_CYCLE2		Holding_Reg[304]
//#define PUMP1_ON_TIME_CYCLE3		Holding_Reg[305]
//#define PUMP1_OFF_TIME_CYCLE3		Holding_Reg[306]
//#define PUMP1_ON_TIME_CYCLE4		Holding_Reg[307]
//#define PUMP1_OFF_TIME_CYCLE4		Holding_Reg[308]
//#define PUMP1_ON_TIME_CYCLE5		Holding_Reg[309]
//#define PUMP1_OFF_TIME_CYCLE5		Holding_Reg[310]
//
//#define PUMP2_ON_TIME_CYCLE1        Holding_Reg[311]
//#define PUMP2_OFF_TIME_CYCLE1       Holding_Reg[312]
//#define PUMP2_ON_TIME_CYCLE2        Holding_Reg[313]
//#define PUMP2_OFF_TIME_CYCLE2       Holding_Reg[314]
//#define PUMP2_ON_TIME_CYCLE3        Holding_Reg[315]
//#define PUMP2_OFF_TIME_CYCLE3       Holding_Reg[316]
//#define PUMP2_ON_TIME_CYCLE4        Holding_Reg[317]
//#define PUMP2_OFF_TIME_CYCLE4       Holding_Reg[318]
//#define PUMP2_ON_TIME_CYCLE5        Holding_Reg[319]
//#define PUMP2_OFF_TIME_CYCLE5       Holding_Reg[320]
//
//#define PUMP3_ON_TIME_CYCLE1        Holding_Reg[321]
//#define PUMP3_OFF_TIME_CYCLE1       Holding_Reg[322]
//#define PUMP3_ON_TIME_CYCLE2        Holding_Reg[323]
//#define PUMP3_OFF_TIME_CYCLE2       Holding_Reg[324]
//#define PUMP3_ON_TIME_CYCLE3        Holding_Reg[325]
//#define PUMP3_OFF_TIME_CYCLE3       Holding_Reg[326]
//#define PUMP3_ON_TIME_CYCLE4        Holding_Reg[327]
//#define PUMP3_OFF_TIME_CYCLE4       Holding_Reg[328]
//#define PUMP3_ON_TIME_CYCLE5        Holding_Reg[329]
//#define PUMP3_OFF_TIME_CYCLE5       Holding_Reg[330]
//
//#define PUMP4_ON_TIME_CYCLE1        Holding_Reg[331]
//#define PUMP4_OFF_TIME_CYCLE1       Holding_Reg[332]
//#define PUMP4_ON_TIME_CYCLE2        Holding_Reg[333]
//#define PUMP4_OFF_TIME_CYCLE2       Holding_Reg[334]
//#define PUMP4_ON_TIME_CYCLE3        Holding_Reg[335]
//#define PUMP4_OFF_TIME_CYCLE3       Holding_Reg[336]
//#define PUMP4_ON_TIME_CYCLE4        Holding_Reg[337]
//#define PUMP4_OFF_TIME_CYCLE4       Holding_Reg[338]
//#define PUMP4_ON_TIME_CYCLE5        Holding_Reg[339]
//#define PUMP4_OFF_TIME_CYCLE5       Holding_Reg[340]
//
//#define PUMP5_ON_TIME_CYCLE1        Holding_Reg[341]
//#define PUMP5_OFF_TIME_CYCLE1       Holding_Reg[342]
//#define PUMP5_ON_TIME_CYCLE2        Holding_Reg[343]
//#define PUMP5_OFF_TIME_CYCLE2       Holding_Reg[344]
//#define PUMP5_ON_TIME_CYCLE3        Holding_Reg[345]
//#define PUMP5_OFF_TIME_CYCLE3       Holding_Reg[346]
//#define PUMP5_ON_TIME_CYCLE4        Holding_Reg[347]
//#define PUMP5_OFF_TIME_CYCLE4       Holding_Reg[348]
//#define PUMP5_ON_TIME_CYCLE5        Holding_Reg[349]
//#define PUMP5_OFF_TIME_CYCLE5       Holding_Reg[350]
//
//#define PUMP6_ON_TIME_CYCLE1        Holding_Reg[351]
//#define PUMP6_OFF_TIME_CYCLE1       Holding_Reg[352]
//#define PUMP6_ON_TIME_CYCLE2        Holding_Reg[353]
//#define PUMP6_OFF_TIME_CYCLE2       Holding_Reg[354]
//#define PUMP6_ON_TIME_CYCLE3        Holding_Reg[355]
//#define PUMP6_OFF_TIME_CYCLE3       Holding_Reg[356]
//#define PUMP6_ON_TIME_CYCLE4        Holding_Reg[357]
//#define PUMP6_OFF_TIME_CYCLE4       Holding_Reg[358]
//#define PUMP6_ON_TIME_CYCLE5        Holding_Reg[359]
//#define PUMP6_OFF_TIME_CYCLE5       Holding_Reg[360]
//
//#define PUMP7_ON_TIME_CYCLE1        Holding_Reg[361]
//#define PUMP7_OFF_TIME_CYCLE1       Holding_Reg[362]
//#define PUMP7_ON_TIME_CYCLE2        Holding_Reg[363]
//#define PUMP7_OFF_TIME_CYCLE2       Holding_Reg[364]
//#define PUMP7_ON_TIME_CYCLE3        Holding_Reg[365]
//#define PUMP7_OFF_TIME_CYCLE3       Holding_Reg[366]
//#define PUMP7_ON_TIME_CYCLE4        Holding_Reg[367]
//#define PUMP7_OFF_TIME_CYCLE4       Holding_Reg[368]
//#define PUMP7_ON_TIME_CYCLE5        Holding_Reg[369]
//#define PUMP7_OFF_TIME_CYCLE5       Holding_Reg[370]
//
//#define PUMP8_ON_TIME_CYCLE1        Holding_Reg[371]
//#define PUMP8_OFF_TIME_CYCLE1       Holding_Reg[372]
//#define PUMP8_ON_TIME_CYCLE2        Holding_Reg[373]
//#define PUMP8_OFF_TIME_CYCLE2       Holding_Reg[374]
//#define PUMP8_ON_TIME_CYCLE3        Holding_Reg[375]
//#define PUMP8_OFF_TIME_CYCLE3       Holding_Reg[376]
//#define PUMP8_ON_TIME_CYCLE4        Holding_Reg[377]
//#define PUMP8_OFF_TIME_CYCLE4       Holding_Reg[378]
//#define PUMP8_ON_TIME_CYCLE5        Holding_Reg[379]
//#define PUMP8_OFF_TIME_CYCLE5       Holding_Reg[380]
//
//#define PUMP9_ON_TIME_CYCLE1        Holding_Reg[381]
//#define PUMP9_OFF_TIME_CYCLE1       Holding_Reg[382]
//#define PUMP9_ON_TIME_CYCLE2        Holding_Reg[383]
//#define PUMP9_OFF_TIME_CYCLE2       Holding_Reg[384]
//#define PUMP9_ON_TIME_CYCLE3        Holding_Reg[385]
//#define PUMP9_OFF_TIME_CYCLE3       Holding_Reg[386]
//#define PUMP9_ON_TIME_CYCLE4        Holding_Reg[387]
//#define PUMP9_OFF_TIME_CYCLE4       Holding_Reg[388]
//#define PUMP9_ON_TIME_CYCLE5        Holding_Reg[389]
//#define PUMP9_OFF_TIME_CYCLE5       Holding_Reg[390]
//
//#define PUMP10_ON_TIME_CYCLE1       Holding_Reg[391]
//#define PUMP10_OFF_TIME_CYCLE1      Holding_Reg[392]
//#define PUMP10_ON_TIME_CYCLE2       Holding_Reg[393]
//#define PUMP10_OFF_TIME_CYCLE2      Holding_Reg[394]
//#define PUMP10_ON_TIME_CYCLE3       Holding_Reg[395]
//#define PUMP10_OFF_TIME_CYCLE3      Holding_Reg[396]
//#define PUMP10_ON_TIME_CYCLE4       Holding_Reg[397]
//#define PUMP10_OFF_TIME_CYCLE4      Holding_Reg[398]
//#define PUMP10_ON_TIME_CYCLE5       Holding_Reg[399]
//#define PUMP10_OFF_TIME_CYCLE5      Holding_Reg[401]
//
//#define PUMP11_ON_TIME_CYCLE1       Holding_Reg[402]
//#define PUMP11_OFF_TIME_CYCLE1      Holding_Reg[403]
//#define PUMP11_ON_TIME_CYCLE2       Holding_Reg[404]
//#define PUMP11_OFF_TIME_CYCLE2      Holding_Reg[405]
//#define PUMP11_ON_TIME_CYCLE3       Holding_Reg[406]
//#define PUMP11_OFF_TIME_CYCLE3      Holding_Reg[407]
//#define PUMP11_ON_TIME_CYCLE4       Holding_Reg[408]
//#define PUMP11_OFF_TIME_CYCLE4      Holding_Reg[409]
//#define PUMP11_ON_TIME_CYCLE5       Holding_Reg[410]
//#define PUMP11_OFF_TIME_CYCLE5      Holding_Reg[411]
//
//#define PUMP12_ON_TIME_CYCLE1       Holding_Reg[412]
//#define PUMP12_OFF_TIME_CYCLE1      Holding_Reg[413]
//#define PUMP12_ON_TIME_CYCLE2       Holding_Reg[414]
//#define PUMP12_OFF_TIME_CYCLE2      Holding_Reg[415]
//#define PUMP12_ON_TIME_CYCLE3       Holding_Reg[416]
//#define PUMP12_OFF_TIME_CYCLE3      Holding_Reg[417]
//#define PUMP12_ON_TIME_CYCLE4       Holding_Reg[418]
//#define PUMP12_OFF_TIME_CYCLE4      Holding_Reg[419]
//#define PUMP12_ON_TIME_CYCLE5       Holding_Reg[420]
//#define PUMP12_OFF_TIME_CYCLE5      Holding_Reg[421]
//
//#define PUMP13_ON_TIME_CYCLE1       Holding_Reg[422]
//#define PUMP13_OFF_TIME_CYCLE1      Holding_Reg[423]
//#define PUMP13_ON_TIME_CYCLE2       Holding_Reg[424]
//#define PUMP13_OFF_TIME_CYCLE2      Holding_Reg[425]
//#define PUMP13_ON_TIME_CYCLE3       Holding_Reg[426]
//#define PUMP13_OFF_TIME_CYCLE3      Holding_Reg[427]
//#define PUMP13_ON_TIME_CYCLE4       Holding_Reg[428]
//#define PUMP13_OFF_TIME_CYCLE4      Holding_Reg[429]
//#define PUMP13_ON_TIME_CYCLE5       Holding_Reg[430]
//#define PUMP13_OFF_TIME_CYCLE5      Holding_Reg[431]
//
//#define PUMP14_ON_TIME_CYCLE1       Holding_Reg[432]
//#define PUMP14_OFF_TIME_CYCLE1      Holding_Reg[433]
//#define PUMP14_ON_TIME_CYCLE2       Holding_Reg[434]
//#define PUMP14_OFF_TIME_CYCLE2      Holding_Reg[435]
//#define PUMP14_ON_TIME_CYCLE3       Holding_Reg[436]
//#define PUMP14_OFF_TIME_CYCLE3      Holding_Reg[437]
//#define PUMP14_ON_TIME_CYCLE4       Holding_Reg[438]
//#define PUMP14_OFF_TIME_CYCLE4      Holding_Reg[439]
//#define PUMP14_ON_TIME_CYCLE5       Holding_Reg[440]
//#define PUMP14_OFF_TIME_CYCLE5      Holding_Reg[441]
//
//#define PUMP15_ON_TIME_CYCLE1       Holding_Reg[442]
//#define PUMP15_OFF_TIME_CYCLE1      Holding_Reg[443]
//#define PUMP15_ON_TIME_CYCLE2       Holding_Reg[444]
//#define PUMP15_OFF_TIME_CYCLE2      Holding_Reg[445]
//#define PUMP15_ON_TIME_CYCLE3       Holding_Reg[446]
//#define PUMP15_OFF_TIME_CYCLE3      Holding_Reg[447]
//#define PUMP15_ON_TIME_CYCLE4       Holding_Reg[448]
//#define PUMP15_OFF_TIME_CYCLE4      Holding_Reg[449]
//#define PUMP15_ON_TIME_CYCLE5       Holding_Reg[450]
//#define PUMP15_OFF_TIME_CYCLE5      Holding_Reg[451]
//
//
//
//
////#define PUMP6_FAULT_TYPE               Holding_Reg[210]	//filter feed pump2
////#define PUMP7_FAULT_TYPE               Holding_Reg[211]	//anoxic pump1
////#define PUMP8_FAULT_TYPE               Holding_Reg[212]	//anoxic pump2
////#define PUMP9_FAULT_TYPE               Holding_Reg[213]	//centrifuge machine
////#define PUMP10_FAULT_TYPE              Holding_Reg[214]	//centrifuge feed pump
////#define PUMP11_FAULT_TYPE              Holding_Reg[215]	//sludge lifting pump
////#define PUMP12_FAULT_TYPE              Holding_Reg[216]	//ozone
////#define PUMP13_FAULT_TYPE              Holding_Reg[217]
////#define PUMP14_FAULT_TYPE              Holding_Reg[218]
////#define PUMP15_FAULT_TYPE              Holding_Reg[219]
////
////
////#define PUMP1_R_CURR                   Holding_Reg[220]
////#define PUMP1_Y_CURR                   Holding_Reg[221]
////#define PUMP1_B_CURR                   Holding_Reg[222]
////
////#define PUMP2_R_CURR                   Holding_Reg[223]
////#define PUMP2_Y_CURR                   Holding_Reg[224]
////#define PUMP2_B_CURR                   Holding_Reg[225]
////
////#define PUMP3_R_CURR                   Holding_Reg[226]
////#define PUMP3_Y_CURR                   Holding_Reg[227]
////#define PUMP3_B_CURR                   Holding_Reg[228]
////
////#define PUMP4_R_CURR                   Holding_Reg[229]
////#define PUMP4_Y_CURR                   Holding_Reg[230]
////#define PUMP4_B_CURR                   Holding_Reg[231]
////
////#define PUMP5_R_CURR                   Holding_Reg[232]
////#define PUMP5_Y_CURR                   Holding_Reg[233]
////#define PUMP5_B_CURR                   Holding_Reg[234]
////
////#define PUMP6_R_CURR                   Holding_Reg[235]
////#define PUMP6_Y_CURR                   Holding_Reg[236]
////#define PUMP6_B_CURR                   Holding_Reg[237]
////
////#define PUMP7_R_CURR                   Holding_Reg[238]
////#define PUMP7_Y_CURR                   Holding_Reg[239]
////#define PUMP7_B_CURR                   Holding_Reg[240]
////
////#define PUMP8_R_CURR                   Holding_Reg[241]
////#define PUMP8_Y_CURR                   Holding_Reg[242]
////#define PUMP8_B_CURR                   Holding_Reg[243]
////
////#define PUMP9_R_CURR                   Holding_Reg[244]
////#define PUMP9_Y_CURR                   Holding_Reg[245]
////#define PUMP9_B_CURR                   Holding_Reg[246]
////
////#define PUMP10_R_CURR                  Holding_Reg[247]
////#define PUMP10_Y_CURR                  Holding_Reg[248]
////#define PUMP10_B_CURR                  Holding_Reg[249]
////
////#define PUMP11_R_CURR                  Holding_Reg[250]
////#define PUMP11_Y_CURR                  Holding_Reg[251]
////#define PUMP11_B_CURR                  Holding_Reg[252]
////
////#define PUMP12_R_CURR                  Holding_Reg[253]
////#define PUMP12_Y_CURR                  Holding_Reg[254]
////#define PUMP12_B_CURR                  Holding_Reg[255]
////
////#define PUMP13_R_CURR                  Holding_Reg[256]
////#define PUMP13_Y_CURR                  Holding_Reg[257]
////#define PUMP13_B_CURR                  Holding_Reg[258]
////
////#define PUMP14_R_CURR                  Holding_Reg[259]
////#define PUMP14_Y_CURR                  Holding_Reg[260]
////#define PUMP14_B_CURR                  Holding_Reg[261]
////
////#define PUMP15_R_CURR                  Holding_Reg[262]
////#define PUMP15_Y_CURR                  Holding_Reg[263]
////#define PUMP15_B_CURR                  Holding_Reg[264]
//
//
////#define TOTAL_PUMP1_CURR               Holding_Reg[265]
////#define TOTAL_PUMP2_CURR               Holding_Reg[266]
////#define TOTAL_PUMP3_CURR               Holding_Reg[267]
////#define TOTAL_PUMP4_CURR               Holding_Reg[268]
////#define TOTAL_PUMP5_CURR               Holding_Reg[269]
////#define TOTAL_PUMP6_CURR               Holding_Reg[270]
////#define TOTAL_PUMP7_CURR               Holding_Reg[271]
////#define TOTAL_PUMP8_CURR               Holding_Reg[272]
////#define TOTAL_PUMP9_CURR               Holding_Reg[273]
////#define TOTAL_PUMP10_CURR              Holding_Reg[274]
////#define TOTAL_PUMP11_CURR              Holding_Reg[275]
////#define TOTAL_PUMP12_CURR              Holding_Reg[276]
////#define TOTAL_PUMP13_CURR              Holding_Reg[277]
////#define TOTAL_PUMP14_CURR              Holding_Reg[278]
////#define TOTAL_PUMP15_CURR              Holding_Reg[279]
////
////#define TOTAL_CURRENT                  Holding_Reg[280]
//
//
////#define PUMP1_AM                       Holding_Reg[281]
////#define PUMP2_AM                       Holding_Reg[282]
////#define PUMP3_AM                       Holding_Reg[283]
////#define PUMP4_AM                       Holding_Reg[284]
////#define PUMP5_AM                       Holding_Reg[285]
////#define PUMP6_AM                       Holding_Reg[286]
////#define PUMP7_AM                       Holding_Reg[287]
////#define PUMP8_AM                       Holding_Reg[288]
////#define PUMP9_AM                       Holding_Reg[289]
////#define PUMP10_AM                      Holding_Reg[290]
////#define PUMP11_AM                      Holding_Reg[291]
////#define PUMP12_AM                      Holding_Reg[292]
////#define PUMP13_AM                      Holding_Reg[293]
////#define PUMP14_AM                      Holding_Reg[294]
////#define PUMP15_AM                      Holding_Reg[295]
//
//
////#define SYS_AUTO_MANUAL_OFF            Holding_Reg[296]
//
//// 315 → 329 free / reserved
////#define PUMP1_ON_OFF                   Holding_Reg[297]	//raw_water_pump1
////#define PUMP2_ON_OFF                   Holding_Reg[298]	//raw_water_pump2
////#define PUMP3_ON_OFF                   Holding_Reg[299]	//air blower1
////#define PUMP4_ON_OFF                   Holding_Reg[300]	//air blower2
////#define PUMP5_ON_OFF                   Holding_Reg[301]	//filter feeed 1
////#define PUMP6_ON_OFF                   Holding_Reg[302] //filter feeed 2
////#define PUMP7_ON_OFF                   Holding_Reg[303]	//anoxic_pump1
////#define PUMP8_ON_OFF                   Holding_Reg[304]	//anoxic_pump2
////#define PUMP9_ON_OFF                   Holding_Reg[305]	//centrifuge machine
////#define PUMP10_ON_OFF                  Holding_Reg[306]	//centrifuge feed pump
////#define PUMP11_ON_OFF                  Holding_Reg[307] //sludge transter pump
////#define PUMP12_ON_OFF                  Holding_Reg[308] //ozone pump
////#define PUMP13_ON_OFF                  Holding_Reg[309]
////#define PUMP14_ON_OFF                  Holding_Reg[310]
////#define PUMP15_ON_OFF                  Holding_Reg[311]
//
////#define PUMP1_ON_TIME                  Holding_Reg[312] //raw water1
////#define PUMP2_ON_TIME                  Holding_Reg[313] //raw water2
////#define PUMP3_ON_TIME                  Holding_Reg[314] //air blower1
////#define PUMP4_ON_TIME                  Holding_Reg[315] //air blower2
////#define PUMP5_ON_TIME                  Holding_Reg[316]	//filter feed pump1
////#define PUMP6_ON_TIME                  Holding_Reg[317] //filter feed pump2
////#define PUMP7_ON_TIME                  Holding_Reg[318] //anoxic pump1
////#define PUMP8_ON_TIME                  Holding_Reg[319] //anoxic pump2
////#define PUMP9_ON_TIME                  Holding_Reg[320] //centrifuge machine
////#define PUMP10_ON_TIME                 Holding_Reg[321] //centrifuge feed pump
////#define PUMP11_ON_TIME                 Holding_Reg[322] //sludge transter pump
////#define PUMP12_ON_TIME                 Holding_Reg[323] //ozone pump
////#define PUMP13_ON_TIME                 Holding_Reg[324]
////#define PUMP14_ON_TIME                 Holding_Reg[325]
////#define PUMP15_ON_TIME                 Holding_Reg[326]
////
////#define UG_TANK_LEVEL_PRCNT            Holding_Reg[327]
////#define OH_TANK_LEVEL_PRCNT            Holding_Reg[328]
////#define FAULT_RESET_TIME_REMAIN        Holding_Reg[329]
////
////#define CYCLIC_ON_TIME_REMAIN    	   Holding_Reg[330]
////#define CYCLIC_OFF_TIME_REMAIN         Holding_Reg[331]
////
////#define PUMP_SHIFT_CHANGE_OVER_TIME_REMAIN                   Holding_Reg[332]
////#define NEXT_FILING_TIME_REMAIN                   			 Holding_Reg[333]
////#define OVERLOAD_RESET_DELAY_REMAIN                          Holding_Reg[334]
////#define Dryrun_RESET_DELAY_REMAIN                            Holding_Reg[335]
//
////#define PUMP1_RUN_TIME_REMAIN           Holding_Reg[336]
////#define PUMP2_RUN_TIME_REMAIN           Holding_Reg[337]
////#define PUMP3_RUN_TIME_REMAIN           Holding_Reg[338]
////#define PUMP4_RUN_TIME_REMAIN           Holding_Reg[339]
////#define PUMP5_RUN_TIME_REMAIN           Holding_Reg[340]
////#define PUMP6_RUN_TIME_REMAIN           Holding_Reg[341]
////#define PUMP7_RUN_TIME_REMAIN           Holding_Reg[342]
////#define PUMP8_RUN_TIME_REMAIN           Holding_Reg[343]
////#define PUMP9_RUN_TIME_REMAIN           Holding_Reg[344]
////#define PUMP10_RUN_TIME_REMAIN          Holding_Reg[345]
////#define PUMP11_RUN_TIME_REMAIN          Holding_Reg[346]
////#define PUMP12_RUN_TIME_REMAIN          Holding_Reg[347]
////#define PUMP13_RUN_TIME_REMAIN          Holding_Reg[348]
////#define PUMP14_RUN_TIME_REMAIN          Holding_Reg[349]
////#define PUMP15_RUN_TIME_REMAIN          Holding_Reg[350]
////
////#define OVERLOAD_REMAIN					Holding_Reg[351]
////#define UNDERLOAD_REMAIN				Holding_Reg[352]
////
////#define TANK_FILING_TIME_REMAIN        Holding_Reg[353]
////#define Ozone_Cyclic_On_Time_Remain    Holding_Reg[354]
////
////#define TANK1_STATUS                   Holding_Reg[355]
////#define TANK2_STATUS                   Holding_Reg[356]
////#define TANK3_STATUS                   Holding_Reg[357]
////#define TANK4_STATUS                   Holding_Reg[358]
////#define TANK5_STATUS                   Holding_Reg[359]
////#define TANK6_STATUS                   Holding_Reg[360]
////#define TANK7_STATUS                   Holding_Reg[361]
////#define TANK8_STATUS                   Holding_Reg[362]
////#define TANK9_STATUS                   Holding_Reg[363]
////#define TANK10_STATUS                  Holding_Reg[364]
////
////#define PB_VALUE1                      Holding_Reg[365]
////#define PB_VALUE2                      Holding_Reg[366]
////#define PB_VALUE3                      Holding_Reg[367]
////#define PB_VALUE4                      Holding_Reg[368]
////#define PB_VALUE5                      Holding_Reg[369]
////#define PB_VALUE6                      Holding_Reg[370]
////#define PB_VALUE7                      Holding_Reg[371]
////#define PB_VALUE8                      Holding_Reg[372]
////#define PB_VALUE9                      Holding_Reg[373]
////#define PB_VALUE10                     Holding_Reg[374]
////
////#define PT_CONNECT1                    Holding_Reg[375]
////#define PT_CONNECT2                    Holding_Reg[376]
////#define PT_CONNECT3                    Holding_Reg[377]
////#define PT_CONNECT4                    Holding_Reg[378]
////#define PT_CONNECT5                    Holding_Reg[379]
////
////#define VFD1_SPEED_PERCENTAGE          Holding_Reg[380]
////#define VFD2_SPEED_PERCENTAGE          Holding_Reg[381]
////#define VFD3_SPEED_PERCENTAGE          Holding_Reg[382]
////#define VFD4_SPEED_PERCENTAGE          Holding_Reg[383]
////#define VFD5_SPEED_PERCENTAGE          Holding_Reg[384]
////#define VFD6_SPEED_PERCENTAGE          Holding_Reg[385]
////#define VFD7_SPEED_PERCENTAGE          Holding_Reg[386]
////#define VFD8_SPEED_PERCENTAGE          Holding_Reg[387]
////#define VFD9_SPEED_PERCENTAGE          Holding_Reg[388]
////#define VFD10_SPEED_PERCENTAGE         Holding_Reg[389]
////
////#define VFD1_FAULT                     Holding_Reg[390]
////#define VFD2_FAULT                     Holding_Reg[391]
////#define VFD3_FAULT                     Holding_Reg[392]
////#define VFD4_FAULT                     Holding_Reg[393]
////#define VFD5_FAULT                     Holding_Reg[394]
////#define VFD6_FAULT                     Holding_Reg[395]
////#define VFD7_FAULT                     Holding_Reg[396]
////#define VFD8_FAULT                     Holding_Reg[397]
////#define VFD9_FAULT                     Holding_Reg[398]
////#define VFD10_FAULT                    Holding_Reg[399]
////#define VFD11_FAULT                    Holding_Reg[400]
////#define VFD12_FAULT                    Holding_Reg[401]
////#define VFD13_FAULT                    Holding_Reg[402]
////#define VFD14_FAULT                    Holding_Reg[403]
////#define VFD15_FAULT                    Holding_Reg[404]
////
////#define FLOAT_SWITCH1_STATUS           Holding_Reg[405]
////#define FLOAT_SWITCH2_STATUS           Holding_Reg[406]
////#define FLOAT_SWITCH3_STATUS           Holding_Reg[407]
////#define FLOAT_SWITCH4_STATUS           Holding_Reg[408]
////#define FLOAT_SWITCH5_STATUS           Holding_Reg[409]
////#define FLOAT_SWITCH6_STATUS           Holding_Reg[410]
////#define FLOAT_SWITCH7_STATUS           Holding_Reg[411]
////#define FLOAT_SWITCH8_STATUS           Holding_Reg[412]
////#define FLOAT_SWITCH9_STATUS           Holding_Reg[413]
////#define FLOAT_SWITCH10_STATUS          Holding_Reg[414]
////
////#define UP_LEVEL_UTRASONIC             Holding_Reg[415]
////#define LOW_LEVEL_ULTRASONIC           Holding_Reg[416]
////
////#define NET_STATUS                     Holding_Reg[417]
////
////#define actuator_on_N 			Holding_Reg[421]
////#define actuator_on_N2 			Holding_Reg[422]
////#define actuator_on_N3 			Holding_Reg[423]
////#define actuator_on_N4 			Holding_Reg[424]
////
////#define actuator_on_N5 			Holding_Reg[425]
////#define actuator_on_N6 			Holding_Reg[426]
////#define actuator_on_N7 			Holding_Reg[427]
////#define actuator_on_N8 			Holding_Reg[428]
//
//
//
///////////////////////////  Setting  /////////////////////////////////
//#define SET_VOLT_MAX                   Holding_Reg[501]
//#define SET_VOLT_MIN                   Holding_Reg[502]
//#define PHASE_GAP                      Holding_Reg[503]
//
//#define SET_PUMP1_MAX_CURR             Holding_Reg[504]
//#define SET_PUMP1_MIN_CURR             Holding_Reg[505]
//#define SET_PUMP2_MAX_CURR             Holding_Reg[506]
//#define SET_PUMP2_MIN_CURR             Holding_Reg[507]
//#define SET_PUMP3_MAX_CURR             Holding_Reg[508]
//#define SET_PUMP3_MIN_CURR             Holding_Reg[509]
//#define SET_PUMP4_MAX_CURR             Holding_Reg[510]
//#define SET_PUMP4_MIN_CURR             Holding_Reg[511]
//#define SET_PUMP5_MAX_CURR             Holding_Reg[512]
//#define SET_PUMP5_MIN_CURR             Holding_Reg[513]
//#define SET_PUMP6_MAX_CURR             Holding_Reg[514]
//#define SET_PUMP6_MIN_CURR             Holding_Reg[515]
//#define SET_PUMP7_MAX_CURR             Holding_Reg[516]
//#define SET_PUMP7_MIN_CURR             Holding_Reg[517]
//#define SET_PUMP8_MAX_CURR             Holding_Reg[518]
//#define SET_PUMP8_MIN_CURR             Holding_Reg[519]
//#define SET_PUMP9_MAX_CURR             Holding_Reg[520]
//#define SET_PUMP9_MIN_CURR             Holding_Reg[521]
//#define SET_PUMP10_MAX_CURR            Holding_Reg[522]
//#define SET_PUMP10_MIN_CURR            Holding_Reg[523]
//#define SET_PUMP11_MAX_CURR            Holding_Reg[524]
//#define SET_PUMP11_MIN_CURR            Holding_Reg[525]
//#define SET_PUMP12_MAX_CURR            Holding_Reg[526]
//#define SET_PUMP12_MIN_CURR            Holding_Reg[527]
//#define SET_PUMP13_MAX_CURR            Holding_Reg[528]
//#define SET_PUMP13_MIN_CURR            Holding_Reg[529]
//#define SET_PUMP14_MAX_CURR            Holding_Reg[530]
//#define SET_PUMP14_MIN_CURR            Holding_Reg[531]
//#define SET_PUMP15_MAX_CURR            Holding_Reg[532]
//#define SET_PUMP15_MIN_CURR            Holding_Reg[533]
//
//#define ALL_PUMP_MAX_CURR              Holding_Reg[534]
//#define ALL_PUMP_MIN_CURR              Holding_Reg[535]
//
//#define SET_PUMP1_ON_TIME              Holding_Reg[536]  //
//#define SET_PUMP1_OFF_TIME             Holding_Reg[537]
//#define SET_PUMP2_ON_TIME              Holding_Reg[538]
//#define SET_PUMP2_OFF_TIME             Holding_Reg[539]
//#define SET_PUMP3_ON_TIME              Holding_Reg[540]
//#define SET_PUMP3_OFF_TIME             Holding_Reg[541]  //
//#define SET_PUMP4_ON_TIME              Holding_Reg[542]
//#define SET_PUMP4_OFF_TIME             Holding_Reg[543]
//#define SET_PUMP5_ON_TIME              Holding_Reg[544]
//#define SET_PUMP5_OFF_TIME             Holding_Reg[545]
//#define SET_PUMP6_ON_TIME              Holding_Reg[546]
//#define SET_PUMP6_OFF_TIME             Holding_Reg[547]
//#define SET_PUMP7_ON_TIME              Holding_Reg[548]
//#define SET_PUMP7_OFF_TIME             Holding_Reg[549]
//#define SET_PUMP8_ON_TIME              Holding_Reg[550]
//#define SET_PUMP8_OFF_TIME             Holding_Reg[551]
//#define SET_PUMP9_ON_TIME              Holding_Reg[552]
//#define SET_PUMP9_OFF_TIME             Holding_Reg[553]
//#define SET_PUMP10_ON_TIME             Holding_Reg[554]
//#define SET_PUMP10_OFF_TIME            Holding_Reg[555]
//#define SET_PUMP11_ON_TIME             Holding_Reg[556]
//#define SET_PUMP11_OFF_TIME            Holding_Reg[557]
//#define SET_PUMP12_ON_TIME             Holding_Reg[558]
//#define SET_PUMP12_OFF_TIME            Holding_Reg[559]
//#define SET_PUMP13_ON_TIME             Holding_Reg[560]
//#define SET_PUMP13_OFF_TIME            Holding_Reg[561]
//#define SET_PUMP14_ON_TIME             Holding_Reg[562]
//#define SET_PUMP14_OFF_TIME            Holding_Reg[563]
//#define SET_PUMP15_ON_TIME             Holding_Reg[564]
//#define SET_PUMP15_OFF_TIME            Holding_Reg[565]
//
//#define PUMP1_AD                       Holding_Reg[566]
//#define PUMP2_AD                       Holding_Reg[567]
//#define PUMP3_AD                       Holding_Reg[568]
//#define PUMP4_AD                       Holding_Reg[569]
//#define PUMP5_AD                       Holding_Reg[570]
//#define PUMP6_AD                       Holding_Reg[571]
//#define PUMP7_AD                       Holding_Reg[572]
//#define PUMP8_AD                       Holding_Reg[573]
//#define PUMP9_AD                       Holding_Reg[574]
//#define PUMP10_AD                      Holding_Reg[575]
//#define PUMP11_AD                      Holding_Reg[576]
//#define PUMP12_AD                      Holding_Reg[577]
//#define PUMP13_AD                      Holding_Reg[578]
//#define PUMP14_AD                      Holding_Reg[579]
//#define PUMP15_AD                      Holding_Reg[580]
//
//#define SYSTEM_TYPE                    Holding_Reg[581]
//#define NUMBER_OF_STARTER         	   Holding_Reg[582]
//#define SET_PUMP_ON_DELAY              Holding_Reg[583]
//#define SET_TANK_FILING_TME            Holding_Reg[584]
//#define SET_VFD_RESET_DELAY            Holding_Reg[585]
//#define SET_MOTOR_ON_CYCLIC_TIME       Holding_Reg[586]
//#define SET_MOTOR_OFF_CYCLIC_TIME      Holding_Reg[587]
//#define Tank_Tab_filing                Holding_Reg[588]
//#define BOOST_CUT_OFF_TIME             Holding_Reg[589]
//#define S_D_MULTIPLE                   Holding_Reg[590]
//#define CLIENT_NUMBER                  Holding_Reg[591]
//#define SET_TANK_FILING_DELAY          Holding_Reg[592]
//#define SET_OVERLLOAD_FALUT_RST        Holding_Reg[593]
//#define SET_DRY_RUN_FAULT_RST          Holding_Reg[594]
//
//#define SET_PUMP_CHANGE_OVER_TIME      Holding_Reg[595]
//
//#define SET_PUMP1_REAL_TIME_START      Holding_Reg[596]
//#define SET_PUMP1_REAL_TIME_STOP       Holding_Reg[597]
//
//#define MAXFREQPersentage		      	Holding_Reg[598]
//#define MINFREQPersentage      		 	Holding_Reg[599]
//
//#define SET_PUMP3_REAL_TIME_START      Holding_Reg[600]
//#define SET_PUMP3_REAL_TIME_STOP       Holding_Reg[601]
//
//#define SET_PUMP4_REAL_TIME_START      Holding_Reg[602]
//#define SET_PUMP4_REAL_TIME_STOP       Holding_Reg[603]
//
//#define SET_PUMP5_REAL_TIME_START      Holding_Reg[604]
//#define SET_PUMP5_REAL_TIME_STOP       Holding_Reg[605]
//
//#define SET_PUMP6_REAL_TIME_START      Holding_Reg[606]
//#define AIR_BLOWER_CHANGE_OVER_TIME     Holding_Reg[607]
//
//#define SET_PUMP7_REAL_TIME_START      Holding_Reg[608]
//#define SET_PUMP7_REAL_TIME_STOP       Holding_Reg[609]
//
//#define SET_PUMP8_REAL_TIME_START      Holding_Reg[610]
//#define SET_PUMP8_REAL_TIME_STOP       Holding_Reg[611]
//
//#define SET_PUMP9_REAL_TIME_START      Holding_Reg[612]
//#define SET_PUMP9_REAL_TIME_STOP       Holding_Reg[613]
//
//#define SET_PUMP10_REAL_TIME_START     Holding_Reg[614]
//#define SET_PUMP10_REAL_TIME_STOP      Holding_Reg[615]
//
//#define SET_CYCLIC_ON_TIME             Holding_Reg[616]
//#define SET_CYCLIC_OFF_TIME            Holding_Reg[617]
//#define OZONE_SYSTEM_ON_OFF            Holding_Reg[618]
//#define NO_OFF_CT_TURNS                Holding_Reg[619]
//#define SET_PUMP_CURR                  Holding_Reg[620]
//#define SET_OZONE_CURR                 Holding_Reg[621]
//#define SET_OXYGEN_CURR                Holding_Reg[622]
//#define SET_PUMP_MAX_WATTAGE           Holding_Reg[623]
//#define blinking_icon                  Holding_Reg[624]
//#define MB_SLAVE_ADDRESS1              Holding_Reg[625]
//#define MB_SLAVE_ADDRESS2              Holding_Reg[626]
//#define MB_SLAVE_ADDRESS3              Holding_Reg[627]
//#define MB_SLAVE_ADDRESS4              Holding_Reg[628]
//#define VFD_MODEL_NO                   Holding_Reg[629]
//#define TOTAL_VFD_NO                   Holding_Reg[630]
//#define SET_VFD_MAX_SPEED              Holding_Reg[631]
//#define SET_VFD_MIN_SPEED              Holding_Reg[632]
//#define SET_PTB_MAX_VLAUE              Holding_Reg[633]
//#define SET_PB_AP                      Holding_Reg[634]
//#define SET_PB_SET_POINT               Holding_Reg[635]
//#define SET_PTB_BANDWIDTH              Holding_Reg[636]
//#define SET_PTB_LOW_VALUE              Holding_Reg[637]
//#define SET_VFD_FREQUENCY              Holding_Reg[638]
//#define MULTI_VFD                      Holding_Reg[639]
//#define PTB_UPPER                      Holding_Reg[640]
//#define PTB_LOWER                      Holding_Reg[641]
//#define PTB_VALUE1                     Holding_Reg[642]
//#define PTB_VALUE2                     Holding_Reg[643]
//#define PTB_VALUE3                     Holding_Reg[644]
//#define PTB_VALUE4                     Holding_Reg[645]
//#define PTB_VALUE5                     Holding_Reg[646]
//
//#define CONTACTOR1                     Holding_Reg[647]
//#define CONTACTOR2                     Holding_Reg[648]
//#define SlaveAddress_1                 Holding_Reg[649]
//#define SlaveAddress_2                 Holding_Reg[650]
//#define SlaveAddress_3                 Holding_Reg[651]
//#define SlaveAddress_4                 Holding_Reg[652]
//#define HMI_PW5                        Holding_Reg[653]
//
//#define EMRGNCY_STOP                   Holding_Reg[654]
//#define ADIN                           Holding_Reg[655]
//#define SET_OL_FAULT_RST               Holding_Reg[656]
//#define SET_UC_FAULT_RST               Holding_Reg[657]
////#define SYS_WORK_STANDBY               Holding_Reg[658]
////#define SET_PHASE_ICON                 Holding_Reg[659]
//#define Internal_SYSTEM_PASSWORD		Holding_Reg[658]
//#define SET_BAUDRATE                   Holding_Reg[660]
//
//
//#define SYSTEM_PASSWORD                 Holding_Reg[661]
//#define RST_MAXIMUM_PUMP_ON_TIME        Holding_Reg[662]
//#define AIR_BLOWER_ON_TIME              Holding_Reg[663]
//#define STANDBY_AIRBLOWER_ON_TIME       Holding_Reg[664]
//#define STANDBY_AIRBLOWER_OFF_TIME      Holding_Reg[666]
//#define SETTLING_TIME                   Holding_Reg[667]
//#define SBR_WATER_RELEASE_VALVE_TIME    Holding_Reg[668]
//#define SLUDGE_CIRCULATION_TIME         Holding_Reg[669]
