
#include "main.h"
#include <stdio.h>
//#include "FLASH_PAGE_F1.h"
#include "variable.h"
#include "Analog_IO.h"
#include "DEFINE.h"
#include"DATA.h"

uint32_t val[2] = {0,0};
void conv4_20mA(void)
{
	val[0]=0;
	val[1]=0;

    uint8_t i = 0;


    /****************************************
      TAKE 50 SAMPLES
    ****************************************/
    for(i = 0; i < 50; i++)
    {
        val[0] += AN_0_20mA1;
        val[1] += AN_0_20mA2;
    }

    /****************************************
      AVERAGE
    ****************************************/
    AIN_2= val[0] / 75.7;
    AIN_1= val[1] / 75.7;

    if((AIN_1 >= 399) && (AIN_1 <= 2001))
    {
#ifdef FIRE_PANEL
        PRESSURE_BAR_VALUE1 = ((uint32_t)(AIN_1 - 400) * 250) / 1600;
#endif
    }
    else
    {
#ifdef FIRE_PANEL
        PRESSURE_BAR_VALUE1 = 0;
#endif
    }

    if((AIN_2 >= 399) && (AIN_2 <= 2001))
    {
#ifdef FIRE_PANEL
        PRESSURE_BAR_VALUE2 = ((uint32_t)(AIN_2 - 400) * 250) / 1600;
#endif
    }
    else
    {
#ifdef FIRE_PANEL
    	 PRESSURE_BAR_VALUE2 = 0;
#endif
    }




}





