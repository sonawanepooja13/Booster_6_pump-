/*
 * FIRE_PANEL.c
 *
 *  Created on: May 22, 2026
 *      Author: D D
 */

#include "stdint.h"
#include "FIRE_PANEL.h"
#include "DATA.h"
#include "variable.h"
#ifdef FIRE_PANEL

//hydrant pump variable
uint8_t HYDRANT_PUMP1_STATUS  = 0;
uint8_t HYDRANT_PUMP1_RELAY_START_TIMER = 0,HYDRANT_PUMP1_RELAY_STOP_TIMER=0;
uint8_t HYDRANT_PUMP1_BUTTON_STATE=0;

//Diesel pump variable
uint8_t DIESEL_PUMP1_STATUS = 0;
uint8_t DIESEL_PUMP1_START_TIMER = 0;
uint8_t DIESEL_PUMP1_STOP_TIMER = 0;

uint8_t SPRINKLER_PUMP1_STATUS = 0;
uint8_t SPRINKLER_PUMP1_START_TIMER = 0;
uint8_t SPRINKLER_PUMP1_STOP_TIMER = 0;


uint8_t JOCKEY_PUMP1_STATUS = 0;
uint8_t JOCKEY_PUMP1_START_TIMER = 0;
uint8_t JOCKEY_PUMP1_STOP_TIMER = 0;


uint8_t JOCKEY_PUMP2_STATUS = 0;
uint8_t JOCKEY_PUMP2_START_TIMER = 0;
uint8_t JOCKEY_PUMP2_STOP_TIMER = 0;

uint8_t TERRACE_BOOSTER_PUMP1_STATUS = 0;
uint8_t TERRACE_BOOSTER_PUMP1_START_TIMER = 0;
uint8_t TERRACE_BOOSTER_PUMP1_STOP_TIMER = 0;

/*=========================================================
  ON COMMAND
=========================================================*/
void Hydrant_PUMP1_ON_COMMAND(void)
{

    if(MAIN_HYDRANT_PUMP1_ACTUARTOR_ON == 1)
    {
        /* Already Running ? */
        if(HYDRANT_PUMP1_STATUS_DI == 1)
        {
            HYDRANT_PUMP1_STATUS = ON;

            MAIN_HYDRANT_PUMP1_ACTUARTOR_ON = 0;

            return;
        }

        /* Generate START Pulse */
        if(HYDRANT_PUMP1_STATUS == OFF &&  HYPDRANT_PUMP1_RELAY_START == OFF &&  HYPDRANT_PUMP1_RELAY_STOP == OFF)
        {
            HYPDRANT_PUMP1_RELAY_START = ON;
            HYDRANT_PUMP1_RELAY_START_TIMER = 5;
        }
    }
}


/*=========================================================
  OFF COMMAND
=========================================================*/
void Hydrant_PUMP1_OFF_COMMAND(void)
{
    if(MAIN_HYDRANT_PUMP1_ACTUARTOR_OFF == 1)
    {
        /* Already Stopped ? */
        if(HYDRANT_PUMP1_STATUS_DI == OFF)
        {
            HYDRANT_PUMP1_STATUS = OFF;

            MAIN_HYDRANT_PUMP1_ACTUARTOR_OFF = 0;

            return;
        }

        /* Generate STOP Pulse */
        if(HYDRANT_PUMP1_STATUS == ON && HYPDRANT_PUMP1_RELAY_START == OFF && HYPDRANT_PUMP1_RELAY_STOP == OFF)
        {

            HYPDRANT_PUMP1_RELAY_STOP = ON;

            HYDRANT_PUMP1_RELAY_STOP_TIMER = 2;
        }
    }
}


/*=========================================================
  1 SECOND FUNCTION
=========================================================*/
void Hydrant_Pump1_Second_function(void)
{
    /* START TIMER */
    if(HYDRANT_PUMP1_RELAY_START_TIMER > 0)
    {
        HYDRANT_PUMP1_RELAY_START_TIMER--;

        if(HYDRANT_PUMP1_RELAY_START_TIMER == 0)
        {
            HYPDRANT_PUMP1_RELAY_START = OFF;

            /* Check Feedback */
            MAIN_HYDRANT_PUMP1_ACTUARTOR_ON = 0;
        }
    }


    /* STOP TIMER */
    if(HYDRANT_PUMP1_RELAY_STOP_TIMER > 0)
    {
        HYDRANT_PUMP1_RELAY_STOP_TIMER--;

        if(HYDRANT_PUMP1_RELAY_STOP_TIMER == 0)
        {
            HYPDRANT_PUMP1_RELAY_STOP = OFF;

            MAIN_HYDRANT_PUMP1_ACTUARTOR_OFF = 0;
        }
    }
}


/*=========================================================
  MAIN FUNCTION
=========================================================*/
void HYDRANT_PUMP1(void)
{
	if(HYDRANT_PUMP1_STATUS_DI==1)
	{
		HYDRANT_PUMP1_STATUS = ON;  //this is used to monitor huydrant pump is actually is on or off
	}
	else
	{
		HYDRANT_PUMP1_STATUS = OFF; //this is used to monitor huydrant pump is actually is on or off
	}
	Hydrant_PUMP1_ON_COMMAND();

    Hydrant_PUMP1_OFF_COMMAND();
}

/*=========================================================
  DIESEL ENGINE PUMP1
=========================================================*/

void Diesel_PUMP1_ON_COMMAND(void)
{
    if(DIESEL_PUMP1_ACTUARTOR_ON == 1)
    {
        /* Already Running ? */
        if(DIESEL_PUMP1_STATUS_DI == 1)
        {
            DIESEL_PUMP1_STATUS = ON;

            DIESEL_PUMP1_ACTUARTOR_ON = 0;

            return;
        }

        /* Generate START Pulse */
        if(DIESEL_PUMP1_STATUS == OFF &&
           DIESEL_ENGINE_PUMP1_RELAY_START == OFF &&
           DIESEL_ENGINE_PUMP1_RELAY_STOP == OFF)
        {
            DIESEL_ENGINE_PUMP1_RELAY_START = ON;

            DIESEL_PUMP1_START_TIMER = 5;
        }
    }
}

void Diesel_PUMP1_OFF_COMMAND(void)
{
    if(DIESEL_PUMP1_ACTUARTOR_OFF == 1)
    {
        /* Already Stopped ? */
        if(DIESEL_PUMP1_STATUS_DI == OFF)
        {
            DIESEL_PUMP1_STATUS = OFF;

            DIESEL_PUMP1_ACTUARTOR_OFF = 0;

            return;
        }

        /* Generate STOP Pulse */
        if(DIESEL_PUMP1_STATUS == ON &&
           DIESEL_ENGINE_PUMP1_RELAY_START == OFF &&
           DIESEL_ENGINE_PUMP1_RELAY_STOP == OFF)
        {
            DIESEL_ENGINE_PUMP1_RELAY_STOP = ON;

            DIESEL_PUMP1_STOP_TIMER = 2;
        }
    }
}

void Diesel_Pump1_Second_function(void)
{
    if(DIESEL_PUMP1_START_TIMER > 0)
    {
    	DIESEL_PUMP1_START_TIMER--;

        if(DIESEL_PUMP1_START_TIMER == 0)
        {
            DIESEL_ENGINE_PUMP1_RELAY_START = OFF;

            DIESEL_PUMP1_ACTUARTOR_ON = 0;
        }
    }

    if(DIESEL_PUMP1_STOP_TIMER > 0)
    {
    	DIESEL_PUMP1_STOP_TIMER--;

        if(DIESEL_PUMP1_STOP_TIMER == 0)
        {
            DIESEL_ENGINE_PUMP1_RELAY_STOP = OFF;

            DIESEL_PUMP1_ACTUARTOR_OFF = 0;
        }
    }
}

void DIESEL_PUMP1(void)
{
    if(DIESEL_PUMP1_STATUS_DI == 1)
    {
        DIESEL_PUMP1_STATUS = ON;
    }
    else
    {
        DIESEL_PUMP1_STATUS = OFF;
    }

    Diesel_PUMP1_ON_COMMAND();

    Diesel_PUMP1_OFF_COMMAND();
}
/*=========================================================
  SPRINKLER PUMP1
=========================================================*/

void Sprinkler_PUMP1_ON_COMMAND(void)
{
    if(MAIN_SPRINKLER_PUMP1_ACTUARTOR_ON == 1)
    {
        /* Already Running ? */
        if(SPRINKLER_PUMP1_STATUS_DI == 1)
        {
            SPRINKLER_PUMP1_STATUS = ON;

            MAIN_SPRINKLER_PUMP1_ACTUARTOR_ON = 0;

            return;
        }

        /* Generate START Pulse */
        if(SPRINKLER_PUMP1_STATUS == OFF && SPRINKLER_PUMP1_RELAY_START == OFF && SPRINKLER_PUMP1_RELAY_STOP == OFF)
        {
            SPRINKLER_PUMP1_RELAY_START = ON;

            SPRINKLER_PUMP1_START_TIMER = 5;
        }
    }
}

void Sprinkler_PUMP1_OFF_COMMAND(void)
{
    if(MAIN_SPRINKLER_PUMP1_ACTUARTOR_OFF == 1)
    {
        /* Already Stopped ? */
        if(SPRINKLER_PUMP1_STATUS_DI == OFF)
        {
            SPRINKLER_PUMP1_STATUS = OFF;

            MAIN_SPRINKLER_PUMP1_ACTUARTOR_OFF = 0;

            return;
        }

        /* Generate STOP Pulse */
        if(SPRINKLER_PUMP1_STATUS == ON &&
           SPRINKLER_PUMP1_RELAY_START == OFF &&
           SPRINKLER_PUMP1_RELAY_STOP == OFF)
        {
            SPRINKLER_PUMP1_RELAY_STOP = ON;

            SPRINKLER_PUMP1_STOP_TIMER = 2;
        }
    }
}

void Sprinkler_Pump1_Second_function(void)
{
    if(SPRINKLER_PUMP1_START_TIMER > 0)
    {
        SPRINKLER_PUMP1_START_TIMER--;

        if(SPRINKLER_PUMP1_START_TIMER == 0)
        {
            SPRINKLER_PUMP1_RELAY_START = OFF;

            MAIN_SPRINKLER_PUMP1_ACTUARTOR_ON = 0;
        }
    }

    if(SPRINKLER_PUMP1_STOP_TIMER > 0)
    {
        SPRINKLER_PUMP1_STOP_TIMER--;

        if(SPRINKLER_PUMP1_STOP_TIMER == 0)
        {
            SPRINKLER_PUMP1_RELAY_STOP = OFF;

            MAIN_SPRINKLER_PUMP1_ACTUARTOR_OFF = 0;
        }
    }
}

void SPRINKLER_PUMP1(void)
{
    if(SPRINKLER_PUMP1_STATUS_DI == 1)
    {
        SPRINKLER_PUMP1_STATUS = ON;
    }
    else
    {
        SPRINKLER_PUMP1_STATUS = OFF;
    }

    Sprinkler_PUMP1_ON_COMMAND();

    Sprinkler_PUMP1_OFF_COMMAND();
}


/*=========================================================
  JOCKEY PUMP1
=========================================================*/

void Jockey_PUMP1_ON_COMMAND(void)
{
    if(JOCKEY_PUMP1_ACTUARTOR_ON == 1)
    {
        if(JOCKEY_PUMP1_STATUS_DI == 1)
        {
            JOCKEY_PUMP1_STATUS = ON;

            JOCKEY_PUMP1_ACTUARTOR_ON = 0;

            return;
        }

        if(JOCKEY_PUMP1_STATUS == OFF && JOCKEY_PUMP1_RELAY_STOP == OFF && JOCKEY_PUMP1_RELAY_START  == OFF)
        {
        	JOCKEY_PUMP1_RELAY_START  = ON;

            JOCKEY_PUMP1_START_TIMER = 5;
        }
    }
}

void Jockey_PUMP1_OFF_COMMAND(void)
{
    if(JOCKEY_PUMP1_ACTUARTOR_OFF == 1)
    {
        if(JOCKEY_PUMP1_STATUS_DI == OFF)
        {
            JOCKEY_PUMP1_STATUS = OFF;

            JOCKEY_PUMP1_ACTUARTOR_OFF = 0;

            return;
        }

        if(JOCKEY_PUMP1_STATUS == ON && JOCKEY_PUMP1_RELAY_START == OFF && JOCKEY_PUMP1_RELAY_STOP == OFF)
        {
        	JOCKEY_PUMP1_RELAY_STOP = ON;

            JOCKEY_PUMP1_STOP_TIMER = 2;
        }
    }
}

void Jockey_Pump1_Second_function(void)
{
    if(JOCKEY_PUMP1_START_TIMER > 0)
    {
        JOCKEY_PUMP1_START_TIMER--;

        if(JOCKEY_PUMP1_START_TIMER == 0)
        {
        	JOCKEY_PUMP1_RELAY_START = OFF;

            JOCKEY_PUMP1_ACTUARTOR_ON = 0;
        }
    }

    if(JOCKEY_PUMP1_STOP_TIMER > 0)
    {
        JOCKEY_PUMP1_STOP_TIMER--;

        if(JOCKEY_PUMP1_STOP_TIMER == 0)
        {
        	JOCKEY_PUMP1_RELAY_STOP  = OFF;

            JOCKEY_PUMP1_ACTUARTOR_OFF = 0;
        }
    }
}

void JOCKEY_PUMP1(void)
{
    if(JOCKEY_PUMP1_STATUS_DI == 1)
    {
        JOCKEY_PUMP1_STATUS = ON;
    }
    else
    {
        JOCKEY_PUMP1_STATUS = OFF;
    }

    Jockey_PUMP1_ON_COMMAND();

    Jockey_PUMP1_OFF_COMMAND();
}


/*=========================================================
  JOCKEY PUMP2
=========================================================*/

void Jockey_PUMP2_ON_COMMAND(void)
{
    if(JOCKEY_PUMP2_ACTUARTOR_ON == 1)
    {
        if(JOCKEY_PUMP2_STATUS_DI == 1)
        {
            JOCKEY_PUMP2_STATUS = ON;

            JOCKEY_PUMP2_ACTUARTOR_ON = 0;

            return;
        }

        if(JOCKEY_PUMP2_STATUS == OFF && JOCKEY_PUMP2_RELAY_START == OFF && JOCKEY_PUMP2_RELAY_STOP == OFF)
        {
            JOCKEY_PUMP2_RELAY_START = ON;

            JOCKEY_PUMP2_START_TIMER = 5;
        }
    }
}

void Jockey_PUMP2_OFF_COMMAND(void)
{
    if(JOCKEY_PUMP2_ACTUARTOR_OFF == 1)
    {
        if(JOCKEY_PUMP2_STATUS_DI == OFF)
        {
            JOCKEY_PUMP2_STATUS = OFF;

            JOCKEY_PUMP2_ACTUARTOR_OFF = 0;

            return;
        }

        if(JOCKEY_PUMP2_STATUS == ON && JOCKEY_PUMP2_RELAY_START == OFF && JOCKEY_PUMP2_RELAY_STOP == OFF)
        {
            JOCKEY_PUMP2_RELAY_STOP = ON;

            JOCKEY_PUMP2_STOP_TIMER = 2;
        }
    }
}

void Jockey_Pump2_Second_function(void)
{
    if(JOCKEY_PUMP2_START_TIMER > 0)
    {
        JOCKEY_PUMP2_START_TIMER--;

        if(JOCKEY_PUMP2_START_TIMER == 0)
        {
            JOCKEY_PUMP2_RELAY_START = OFF;

            JOCKEY_PUMP2_ACTUARTOR_ON = 0;
        }
    }

    if(JOCKEY_PUMP2_STOP_TIMER > 0)
    {
        JOCKEY_PUMP2_STOP_TIMER--;

        if(JOCKEY_PUMP2_STOP_TIMER == 0)
        {
            JOCKEY_PUMP2_RELAY_STOP = OFF;

            JOCKEY_PUMP2_ACTUARTOR_OFF = 0;
        }
    }
}

void JOCKEY_PUMP2(void)
{
    if(JOCKEY_PUMP2_STATUS_DI == 1)
    {
        JOCKEY_PUMP2_STATUS = ON;
    }
    else
    {
        JOCKEY_PUMP2_STATUS = OFF;
    }

    Jockey_PUMP2_ON_COMMAND();

    Jockey_PUMP2_OFF_COMMAND();
}


/*=========================================================
  TERRACE BOOSTER PUMP1
=========================================================*/

void Terrace_Booster_PUMP1_ON_COMMAND(void)
{
    if(TERRACE_BOOSTER_PUMP1_ACTUARTOR_ON == 1)
    {
        if(TERRACE_BOOSTER_PUMP1_STATUS_DI == 1)
        {
            TERRACE_BOOSTER_PUMP1_STATUS = ON;

            TERRACE_BOOSTER_PUMP1_ACTUARTOR_ON = 0;

            return;
        }

        if(TERRACE_BOOSTER_PUMP1_STATUS == OFF && TERRACE_BOOSTER_RELAY_START == OFF && TERRACE_BOOSTER_RELAY_STOP == OFF)
        {
            TERRACE_BOOSTER_RELAY_START = ON;

            TERRACE_BOOSTER_PUMP1_START_TIMER = 5;
        }
    }
}

void Terrace_Booster_PUMP1_OFF_COMMAND(void)
{
    if(TERRACE_BOOSTER_PUMP1_ACTUARTOR_OFF == 1)
    {
        if(TERRACE_BOOSTER_PUMP1_STATUS_DI == OFF)
        {
            TERRACE_BOOSTER_PUMP1_STATUS = OFF;

            TERRACE_BOOSTER_PUMP1_ACTUARTOR_OFF = 0;

            return;
        }

        if(TERRACE_BOOSTER_PUMP1_STATUS == ON &&
           TERRACE_BOOSTER_RELAY_START == OFF &&
           TERRACE_BOOSTER_RELAY_STOP == OFF)
        {
            TERRACE_BOOSTER_RELAY_STOP = ON;

            TERRACE_BOOSTER_PUMP1_STOP_TIMER = 2;
        }
    }
}

void Terrace_Booster_Pump1_Second_function(void)
{
    if(TERRACE_BOOSTER_PUMP1_START_TIMER > 0)
    {
        TERRACE_BOOSTER_PUMP1_START_TIMER--;

        if(TERRACE_BOOSTER_PUMP1_START_TIMER == 0)
        {
            TERRACE_BOOSTER_RELAY_START = OFF;

            TERRACE_BOOSTER_PUMP1_ACTUARTOR_ON = 0;
        }
    }

    if(TERRACE_BOOSTER_PUMP1_STOP_TIMER > 0)
    {
        TERRACE_BOOSTER_PUMP1_STOP_TIMER--;

        if(TERRACE_BOOSTER_PUMP1_STOP_TIMER == 0)
        {
            TERRACE_BOOSTER_RELAY_STOP = OFF;

            TERRACE_BOOSTER_PUMP1_ACTUARTOR_OFF = 0;
        }
    }
}

void TERRACE_BOOSTER_PUMP1(void)
{
    if(TERRACE_BOOSTER_PUMP1_STATUS_DI == 1)
    {
        TERRACE_BOOSTER_PUMP1_STATUS = ON;
    }
    else
    {
        TERRACE_BOOSTER_PUMP1_STATUS = OFF;
    }

    Terrace_Booster_PUMP1_ON_COMMAND();

    Terrace_Booster_PUMP1_OFF_COMMAND();
}
#endif


//void jockey_Hydrant_pump_on_off_based_Pressure_bar(void)
//{
//	if(PRESSURE_BAR_VALUE1<=7)
//	{
//        if(JOCKEY_PUMP1_STATUS_DI == OFF && JOCKEY_PUMP1_RELAY_STOP == OFF && JOCKEY_PUMP1_RELAY_START  == OFF)
//        {
//        	JOCKEY_PUMP1_RELAY_START  = ON;
//
//            JOCKEY_PUMP1_START_TIMER = 5;
//        }
//	}
//	//else if()
//	{
//
//	}
////	else if(PRESSURE_BAR_VALUE1>7)
//}
