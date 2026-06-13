/*
 * Digital_Input.c
 *
 *  Created on: Sep 9, 2022
 *      Author: ADHANET-PLC
 */

#include "main.h"
//#include "RamDefine.h"
#include "Digital_Input.h"
#include "variable.h"
#include"DATA.h"


void Read_Din(void)
{
	static unsigned char TrueValue[18];

//	if(HAL_GPIO_ReadPin(DIN1_GPIO_Port,DIN1_Pin)==1){DIN_2=0;}else{DIN_2=1;}
//	if(HAL_GPIO_ReadPin(DIN2_GPIO_Port,DIN2_Pin)==1){DIN_1=0;}else{DIN_1=1;}
//	if(HAL_GPIO_ReadPin(DIN3_GPIO_Port,DIN3_Pin)==1){DIN_5=0;}else{DIN_5=1;}
//	if(HAL_GPIO_ReadPin(DIN4_GPIO_Port,DIN4_Pin)==1){DIN_4=0;}else{DIN_4=1;}
//	if(HAL_GPIO_ReadPin(DIN5_GPIO_Port,DIN5_Pin)==1){DIN_3=0;}else{DIN_3=1;}


	if(!HAL_GPIO_ReadPin(DIN1_GPIO_Port, DIN1_Pin)) { if(TrueValue[1] < 9) TrueValue[1]++; } else { if(TrueValue[1] > 0) TrueValue[1]--; }
	if(!HAL_GPIO_ReadPin(DIN2_GPIO_Port, DIN2_Pin)) { if(TrueValue[2] < 9) TrueValue[2]++; } else { if(TrueValue[2] > 0) TrueValue[2]--; }
	if(!HAL_GPIO_ReadPin(DIN3_GPIO_Port, DIN3_Pin)) { if(TrueValue[3] < 9) TrueValue[3]++; } else { if(TrueValue[3] > 0) TrueValue[3]--; }
	if(!HAL_GPIO_ReadPin(DIN4_GPIO_Port, DIN4_Pin)) { if(TrueValue[4] < 9) TrueValue[4]++; } else { if(TrueValue[4] > 0) TrueValue[4]--; }
	if(!HAL_GPIO_ReadPin(DIN5_GPIO_Port, DIN5_Pin)) { if(TrueValue[5] < 9) TrueValue[5]++; } else { if(TrueValue[5] > 0) TrueValue[5]--; }
	if(!HAL_GPIO_ReadPin(DIN6_GPIO_Port, DIN6_Pin)) { if(TrueValue[6] < 9) TrueValue[6]++; } else { if(TrueValue[6] > 0) TrueValue[6]--; }
	if(!HAL_GPIO_ReadPin(DIN7_GPIO_Port, DIN7_Pin)) { if(TrueValue[7] < 9) TrueValue[7]++; } else { if(TrueValue[7] > 0) TrueValue[7]--; }
	if(!HAL_GPIO_ReadPin(DIN8_GPIO_Port, DIN8_Pin)) { if(TrueValue[8] < 9) TrueValue[8]++; } else { if(TrueValue[8] > 0) TrueValue[8]--; }
	if(!HAL_GPIO_ReadPin(DIN9_GPIO_Port, DIN9_Pin)) { if(TrueValue[9] < 9) TrueValue[9]++; } else { if(TrueValue[9] > 0) TrueValue[9]--; }
	if(!HAL_GPIO_ReadPin(DIN10_GPIO_Port, DIN10_Pin)) { if(TrueValue[10] < 9) TrueValue[10]++; } else { if(TrueValue[10] > 0) TrueValue[10]--; }
	if(!HAL_GPIO_ReadPin(DIN11_GPIO_Port, DIN11_Pin)) { if(TrueValue[11] < 9) TrueValue[11]++; } else { if(TrueValue[11] > 0) TrueValue[11]--; }
	if(!HAL_GPIO_ReadPin(DIN12_GPIO_Port, DIN12_Pin)) { if(TrueValue[12] < 9) TrueValue[12]++; } else { if(TrueValue[12] > 0) TrueValue[12]--; }
	if(!HAL_GPIO_ReadPin(DIN13_GPIO_Port, DIN13_Pin)) { if(TrueValue[13] < 9) TrueValue[13]++; } else { if(TrueValue[13] > 0) TrueValue[13]--; }
	if(!HAL_GPIO_ReadPin(DIN14_GPIO_Port, DIN14_Pin)) { if(TrueValue[14] < 9) TrueValue[14]++; } else { if(TrueValue[14] > 0) TrueValue[14]--; }
	if(!HAL_GPIO_ReadPin(DIN15_GPIO_Port, DIN15_Pin)) { if(TrueValue[15] < 9) TrueValue[15]++; } else { if(TrueValue[15] > 0) TrueValue[15]--; }
	if(!HAL_GPIO_ReadPin(DIN16_GPIO_Port, DIN16_Pin)) { if(TrueValue[16] < 9) TrueValue[16]++; } else { if(TrueValue[16] > 0) TrueValue[16]--; }
	if(!HAL_GPIO_ReadPin(DIN17_GPIO_Port, DIN17_Pin)) { if(TrueValue[17] < 9) TrueValue[17]++; } else { if(TrueValue[17] > 0) TrueValue[17]--; }


	if (TrueValue[1] < 5)//
	{
	    DIN_6 = 0;
	}
	else
	{
	    DIN_6 = 1;
	}

	if (TrueValue[2] < 5)//
	{
	    DIN_3 = 0;
	}
	else
	{
	    DIN_3 = 1;
	}

	if (TrueValue[3] < 5)//
	{
	    DIN_12 = 0;
	}
	else
	{
	    DIN_12 = 1;
	}

	if (TrueValue[4] < 5)//
	{
	    DIN_10 = 0;
	}
	else
	{
	    DIN_10 = 1;
	}

	if (TrueValue[5] < 5)//
	{
	    DIN_8 = 0;
	}
	else
	{
	    DIN_8 = 1;
	}

	if (TrueValue[6] < 5)  //Motor sensor1
	{
	    DIN_23 = 1;
	}
	else
	{
	    DIN_23 = 0;
	}
//
	if (TrueValue[7] < 5) // //Motor sensor2
	{
	    DIN_24 = 1;
	}
	else
	{
	    DIN_24 = 0;
	}
//
	if (TrueValue[8] < 5)//Motor sensor3
	{
	    DIN_25 = 1;
	}
	else
	{
	    DIN_25 = 0;
	}

	if (TrueValue[9] < 5) //Motor sensor4
	{
	    DIN_26 = 1;
	}
	else
	{
	    DIN_26 = 0;
	}

	if (TrueValue[10] < 5)  //Motor sensor5
	{
	    DIN_27 = 1;
	}
	else
	{
	    DIN_27 = 0;
	}

	if (TrueValue[11] < 5) //Motor sensor6
	{
	    DIN_28 = 1;
	}
	else
	{
	    DIN_28 = 0;
	}
//
	if (TrueValue[12] < 5)
	{
	    DIN_22 = 0;
	}
	else
	{
	    DIN_22 = 1;
	}

	if (TrueValue[13] < 5)
	{
	    DIN_21 = 0;
	}
	else
	{
	    DIN_21 = 1;
	}

	if (TrueValue[14] < 5)
	{
	    DIN_20 = 0;
	}
	else
	{
	    DIN_20 = 1;
	}

	if (TrueValue[15] < 5)
	{
	    DIN_19 = 0;
	}
	else
	{
	    DIN_19 = 1;
	}
//
//	if (TrueValue[16] < 5)
//	{
//	    DIN_16 = 0;
//	}
//	else
//	{
//	    DIN_16 = 1;
//	}
//
//	if (TrueValue[17] < 5)
//	{
//	    DIN_17 = 0;
//	}
//	else
//	{
//	    DIN_17 = 1;
//	}


//	if (TrueValue[1] < 5) { DIN_2 = 0; } else { DIN_1 = 1; }
//	if (TrueValue[2] < 5) { DIN_1 = 0; } else { DIN_2 = 1; }
//	if (TrueValue[3] < 5) { DIN_5 = 0; } else { DIN_3 = 1; }
//	if (TrueValue[4] < 5) { DIN_4 = 0; } else { DIN_4 = 1; }
//	if (TrueValue[5] < 5) { DIN_3 = 0; } else { DIN_5 = 1; }
//
//	if (TrueValue[6] < 5) { DIN_6 = 0; } else { DIN_6 = 1; }
//	if (TrueValue[7] < 5) { DIN_7 = 0; } else { DIN_7 = 1; }
//	if (TrueValue[8] < 5) { DIN_8 = 0; } else { DIN_8 = 1; }
//	if (TrueValue[9] < 5) { DIN_9 = 0; } else { DIN_9 = 1; }
//	if (TrueValue[10] < 5) { DIN_10 = 0; } else { DIN_10 = 1; }
//	if (TrueValue[11] < 5) { DIN_11 = 0; } else { DIN_11 = 1; }
//	if (TrueValue[12] < 5) { DIN_12 = 0; } else { DIN_12 = 1; }
//	if (TrueValue[13] < 5) { DIN_13 = 0; } else { DIN_13 = 1; }
//	if (TrueValue[14] < 5) { DIN_14 = 0; } else { DIN_14 = 1; }
//	if (TrueValue[15] < 5) { DIN_15 = 0; } else { DIN_15 = 1; }
//	if (TrueValue[16] < 5) { DIN_16 = 0; } else { DIN_16 = 1; }
//	if (TrueValue[17] < 5) { DIN_17 = 0; } else { DIN_17 = 1; }


//	if(HAL_GPIO_ReadPin(DIN1_GPIO_Port,DIN1_Pin)==1){DIN_1=0;}else{DIN_1=1;}
//	if(HAL_GPIO_ReadPin(DIN2_GPIO_Port,DIN2_Pin)==1){DIN_2=0;}else{DIN_2=1;}
//	if(HAL_GPIO_ReadPin(DIN3_GPIO_Port,DIN3_Pin)==1){DIN_3=0;}else{DIN_3=1;}
//	if(HAL_GPIO_ReadPin(DIN4_GPIO_Port,DIN4_Pin)==1){DIN_4=0;}else{DIN_4=1;}
//	if(HAL_GPIO_ReadPin(DIN5_GPIO_Port,DIN5_Pin)==1){DIN_5=0;}else{DIN_5=1;}
//
//	// motor_sensor MSEN
//	if(HAL_GPIO_ReadPin(DIN6_GPIO_Port,DIN6_Pin)==1){DIN_6=0;}else{DIN_6=1;}
//	if(HAL_GPIO_ReadPin(DIN7_GPIO_Port,DIN7_Pin)==1){DIN_7=0;}else{DIN_7=1;}
//	if(HAL_GPIO_ReadPin(DIN8_GPIO_Port,DIN8_Pin)==1){DIN_8=0;}else{DIN_8=1;}
//	if(HAL_GPIO_ReadPin(DIN9_GPIO_Port,DIN9_Pin)==1){DIN_9=0;}else{DIN_9=1;}
//	if(HAL_GPIO_ReadPin(DIN10_GPIO_Port,DIN10_Pin)==1){DIN_10=0;}else{DIN_10=1;}
//	if(HAL_GPIO_ReadPin(DIN11_GPIO_Port,DIN11_Pin)==1){DIN_11=0;}else{DIN_11=1;}
//
//	// ANALOG OUTPUT FEED BACK AND that is digital signal
//
//	if(HAL_GPIO_ReadPin(DIN12_GPIO_Port,DIN12_Pin)==1){DIN_12=0;}else{DIN_12=1;}
//	if(HAL_GPIO_ReadPin(DIN13_GPIO_Port,DIN13_Pin)==1){DIN_13=0;}else{DIN_13=1;}
//	if(HAL_GPIO_ReadPin(DIN14_GPIO_Port,DIN14_Pin)==1){DIN_14=0;}else{DIN_14=1;}
//	if(HAL_GPIO_ReadPin(DIN15_GPIO_Port,DIN15_Pin)==1){DIN_15=0;}else{DIN_15=1;}
//
//
//	// OPT ANALOG OUTPUT FEED BACK
//	if(HAL_GPIO_ReadPin(DIN16_GPIO_Port,DIN16_Pin)==1){DIN_16=0;}else{DIN_16=1;}
//	if(HAL_GPIO_ReadPin(DIN17_GPIO_Port,DIN17_Pin)==1){DIN_17=0;}else{DIN_17=1;}
}
