/*
 * Relay_Controller.c
 *
 *  Created on: Aug 30, 2022
 *      Author: ADHANET-PLC
 */

#include "main.h"
#include "Digital_output.h"
#include "variable.h"
#include"DATA.h"


void relay_control(void)
{

		if(RL_1==0){HAL_GPIO_WritePin(RL1_GPIO_Port,RL1_Pin,GPIO_PIN_SET);}
		else{HAL_GPIO_WritePin(RL1_GPIO_Port,RL1_Pin,GPIO_PIN_RESET);}

		if(RL_2==0){HAL_GPIO_WritePin(RL2_GPIO_Port,RL2_Pin,GPIO_PIN_SET);}
		else{HAL_GPIO_WritePin(RL2_GPIO_Port,RL2_Pin,GPIO_PIN_RESET);}

		if(RL_3==0){HAL_GPIO_WritePin(RL3_GPIO_Port,RL3_Pin,GPIO_PIN_SET);}
		else{HAL_GPIO_WritePin(RL3_GPIO_Port,RL3_Pin,GPIO_PIN_RESET);}

		if(RL_7==0){HAL_GPIO_WritePin(RL4_GPIO_Port,RL4_Pin,GPIO_PIN_SET);}
		else{HAL_GPIO_WritePin(RL4_GPIO_Port,RL4_Pin,GPIO_PIN_RESET);}

		if(RL_8==0){HAL_GPIO_WritePin(RL5_GPIO_Port,RL5_Pin,GPIO_PIN_SET);}
		else{HAL_GPIO_WritePin(RL5_GPIO_Port,RL5_Pin,GPIO_PIN_RESET);}

		if(RL_9==0){HAL_GPIO_WritePin(RL6_GPIO_Port,RL6_Pin,GPIO_PIN_SET);}
		else{HAL_GPIO_WritePin(RL6_GPIO_Port,RL6_Pin,GPIO_PIN_RESET);}

		if(RL_13==0){HAL_GPIO_WritePin(RL7_GPIO_Port,RL7_Pin,GPIO_PIN_SET);}
		else{HAL_GPIO_WritePin(RL7_GPIO_Port,RL7_Pin,GPIO_PIN_RESET);}

		if(RL_14==0){HAL_GPIO_WritePin(RL8_GPIO_Port,RL8_Pin,GPIO_PIN_SET);}
		else{HAL_GPIO_WritePin(RL8_GPIO_Port,RL8_Pin,GPIO_PIN_RESET);}

		if(RL_15==0){HAL_GPIO_WritePin(RL9_GPIO_Port,RL9_Pin,GPIO_PIN_SET);}
		else{HAL_GPIO_WritePin(RL9_GPIO_Port,RL9_Pin,GPIO_PIN_RESET);}
}
void Relay_default_set(void)
{
	//RL_1=ON;RL_2=ON;RL_3=ON;RL_4=ON;RL_5=ON;RL_6=ON;RL_7=ON;RL_8=ON;RL_9=ON;
	relay_control();
}
void Relay_default_reset(void)
{
	//RL_1=ON;RL_2=ON;RL_3=ON;RL_4=ON;RL_5=ON;RL_6=ON;RL_7=ON;RL_8=ON;RL_9=ON;
	relay_control();
}


