/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2025 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32f4xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define RL1_Pin GPIO_PIN_2
#define RL1_GPIO_Port GPIOE
#define RL2_Pin GPIO_PIN_3
#define RL2_GPIO_Port GPIOE
#define RL3_Pin GPIO_PIN_4
#define RL3_GPIO_Port GPIOE
#define RL4_Pin GPIO_PIN_5
#define RL4_GPIO_Port GPIOE
#define RL5_Pin GPIO_PIN_6
#define RL5_GPIO_Port GPIOE
#define RL6_Pin GPIO_PIN_13
#define RL6_GPIO_Port GPIOC
#define SSS_Pin GPIO_PIN_14
#define SSS_GPIO_Port GPIOC
#define RPH_Pin GPIO_PIN_0
#define RPH_GPIO_Port GPIOC
#define YPH_Pin GPIO_PIN_1
#define YPH_GPIO_Port GPIOC
#define BPH_Pin GPIO_PIN_2
#define BPH_GPIO_Port GPIOC
#define CT1_Pin GPIO_PIN_3
#define CT1_GPIO_Port GPIOC
#define CT2_Pin GPIO_PIN_0
#define CT2_GPIO_Port GPIOA
#define CT3_Pin GPIO_PIN_1
#define CT3_GPIO_Port GPIOA
#define CT4_Pin GPIO_PIN_2
#define CT4_GPIO_Port GPIOA
#define CT5_Pin GPIO_PIN_3
#define CT5_GPIO_Port GPIOA
#define DAC1_Pin GPIO_PIN_4
#define DAC1_GPIO_Port GPIOA
#define DAC2_Pin GPIO_PIN_5
#define DAC2_GPIO_Port GPIOA
#define CT6_Pin GPIO_PIN_6
#define CT6_GPIO_Port GPIOA
#define CT7_Pin GPIO_PIN_7
#define CT7_GPIO_Port GPIOA
#define CT8_Pin GPIO_PIN_4
#define CT8_GPIO_Port GPIOC
#define CT9_Pin GPIO_PIN_5
#define CT9_GPIO_Port GPIOC
#define A4_20mA1_Pin GPIO_PIN_0
#define A4_20mA1_GPIO_Port GPIOB
#define A4_20mA2_Pin GPIO_PIN_1
#define A4_20mA2_GPIO_Port GPIOB
#define RL7_Pin GPIO_PIN_2
#define RL7_GPIO_Port GPIOB
#define RL8_Pin GPIO_PIN_7
#define RL8_GPIO_Port GPIOE
#define RL9_Pin GPIO_PIN_8
#define RL9_GPIO_Port GPIOE
#define DIN1_Pin GPIO_PIN_9
#define DIN1_GPIO_Port GPIOE
#define DIN2_Pin GPIO_PIN_10
#define DIN2_GPIO_Port GPIOE
#define DIN3_Pin GPIO_PIN_11
#define DIN3_GPIO_Port GPIOE
#define DIN4_Pin GPIO_PIN_12
#define DIN4_GPIO_Port GPIOE
#define DIN5_Pin GPIO_PIN_13
#define DIN5_GPIO_Port GPIOE
#define DIN6_Pin GPIO_PIN_14
#define DIN6_GPIO_Port GPIOE
#define DIN7_Pin GPIO_PIN_15
#define DIN7_GPIO_Port GPIOE
#define DIN8_Pin GPIO_PIN_10
#define DIN8_GPIO_Port GPIOD
#define DIN9_Pin GPIO_PIN_11
#define DIN9_GPIO_Port GPIOD
#define DIN10_Pin GPIO_PIN_12
#define DIN10_GPIO_Port GPIOD
#define DIN11_Pin GPIO_PIN_13
#define DIN11_GPIO_Port GPIOD
#define DIN16_Pin GPIO_PIN_14
#define DIN16_GPIO_Port GPIOD
#define DIN17_Pin GPIO_PIN_15
#define DIN17_GPIO_Port GPIOD
#define DIN12_Pin GPIO_PIN_8
#define DIN12_GPIO_Port GPIOC
#define DIN13_Pin GPIO_PIN_0
#define DIN13_GPIO_Port GPIOD
#define DIN14_Pin GPIO_PIN_1
#define DIN14_GPIO_Port GPIOD
#define DIN15_Pin GPIO_PIN_2
#define DIN15_GPIO_Port GPIOD
#define HMICON_Pin GPIO_PIN_3
#define HMICON_GPIO_Port GPIOD
#define MOD1CON_Pin GPIO_PIN_4
#define MOD1CON_GPIO_Port GPIOD
#define SPI1_NSS_Pin GPIO_PIN_7
#define SPI1_NSS_GPIO_Port GPIOD
#define BUZZER_Pin GPIO_PIN_8
#define BUZZER_GPIO_Port GPIOB
#define EEPROM_NSS_Pin GPIO_PIN_0
#define EEPROM_NSS_GPIO_Port GPIOE

/* USER CODE BEGIN Private defines */
void rs485_byte(unsigned char ModbusNum,unsigned char x);
void rs485_int(unsigned char ModbusNum,unsigned int x);
void Uart3_init(void);
void Uart_init(void);

void SetDateTimeSetting(void);
void GetDateTime(void);
void SPI3_Send_Data(void);

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
