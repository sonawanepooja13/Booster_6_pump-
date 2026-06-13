/*
 * mcp4728.c
 *
 *  Created on: Jun 27, 2025
 *      Author: Admin
 */

#include "main.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */
//#include "mcp4728.h"
//#include "Relay_Controller.h"
#include "Digital_Input.h"
#include "ModBusSlave.h"
#include "ModBusMaster.h"
#include "Standard.h"
#include"Digital_Input.h"
#include <stdio.h>
//#include "FLASH_SECTOR_F4.h"
#include "variable.h"
#include "MAIN_PROJECT.h"
#include "RealTime.h"
#include "DEFINE.h"
#include "DS1307.h"
#include"DATA.h"

extern I2C_HandleTypeDef hi2c3;

#define DS1307_ADDRESS (0x68 << 1)

uint8_t BCD2DEC(uint8_t val) { return (val >> 4) * 10 + (val & 0x0F); }
uint8_t DEC2BCD(uint8_t val) { return ((val / 10) << 4) | (val % 10); }

// DateTime array = [hours, minutes, seconds, dayOfWeek, date, month, year]
uint8_t DateTime[7];
#ifdef DS1307
void DS1307_SetDateTime(void)
{

	//    uint8_t buffer[8];
	//    buffer[0] = 0x00;                      // start register
	//    buffer[1] = DEC2BCD(Second) & 0x7F;      // seconds
	//    buffer[2] = DEC2BCD(Min);         // minutes
	//    buffer[3] = DEC2BCD(Hour);         // hours
	//
	//
	//
	//    HAL_I2C_Master_Transmit(&hi2c3, DS1307_ADDRESS, buffer, 4, HAL_MAX_DELAY);
	//
	//
	//    buffer[0] =  0x03;
	//    buffer[1] = DEC2BCD(1);         // dayOfWeek
	//    buffer[2] = DEC2BCD(DD);         // date
	//    buffer[3] = DEC2BCD(MM);         // month
	//    buffer[4] = DEC2BCD(YY);         // year
	//
	//    HAL_I2C_Master_Transmit(&hi2c3, DS1307_ADDRESS, buffer, 5, HAL_MAX_DELAY);

    uint8_t buffer[8];

    buffer[0] = 0x00;  // Start register

    buffer[1] = DEC2BCD(Second) & 0x7F;   // Seconds (CH = 0)
    buffer[2] = DEC2BCD(Min);             // Minutes
    buffer[3] = DEC2BCD(Hour);            // Hours (24h)

    buffer[4] = DEC2BCD(1);               // Day of week (1–7)

    buffer[5] = DEC2BCD(DD);              // Date
    buffer[6] = DEC2BCD(MM);              // Month
    buffer[7] = DEC2BCD(YY);              // Year (00–99)

    HAL_I2C_Master_Transmit(&hi2c3, DS1307_ADDRESS, buffer, 8, 1000);

    //HAL_Delay(10);  // Small stability delay


}

void DS1307_GetDateTime(void)
{
    uint8_t reg = 0x00;
    uint8_t buffer[7];

    HAL_I2C_Master_Transmit(&hi2c3, DS1307_ADDRESS, &reg, 1, HAL_MAX_DELAY);
    HAL_I2C_Master_Receive(&hi2c3, DS1307_ADDRESS, buffer, 3, HAL_MAX_DELAY);


    RunSecond = BCD2DEC(buffer[0] & 0x7F);   // seconds
    RunMinutes = BCD2DEC(buffer[1]);          // minutes
    RunHours = BCD2DEC(buffer[2] & 0x3F);   // hours

    reg = 0x03;
    HAL_I2C_Master_Transmit(&hi2c3, DS1307_ADDRESS, &reg, 1, HAL_MAX_DELAY);
    HAL_I2C_Master_Receive(&hi2c3, DS1307_ADDRESS, buffer, 4, HAL_MAX_DELAY);

    //dt[3] = bcd_to_dec(buffer[0]);          // dayOfWeek
    RunDate = BCD2DEC(buffer[1]);          // date
    RunMonth = BCD2DEC(buffer[2]);          // month
    RunYear = BCD2DEC(buffer[3]);          // year
}

#endif


