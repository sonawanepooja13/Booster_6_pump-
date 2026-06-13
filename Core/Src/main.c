/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.c
  * @brief          : Main program body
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
/* Includes ------------------------------------------------------------------*/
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
#include "spi_data.h"
#include <stdint.h>
#include"DS1307.h"
#include"DATA.h"
#include "Controller2Data.h"
#include"Voltage&Current.h"
#include"FaultCorrection.h"
#include"EEPROM_DATA.h"
//ADC_HandleTypeDef hadc1;
//ADC_HandleTypeDef hadc2;
//
//TIM_HandleTypeDef htim6;
//TIM_HandleTypeDef htim7;

//RTC_TimeTypeDef gTime;
//RTC_DateTypeDef gDate;
/* USER CODE END Includes */

/* Private typedef -----------------------------------------------------------*/
/* USER CODE BEGIN PTD */

/* USER CODE END PTD */

/* Private define ------------------------------------------------------------*/
/* USER CODE BEGIN PD */

/* USER CODE END PD */

/* Private macro -------------------------------------------------------------*/
/* USER CODE BEGIN PM */

/* USER CODE END PM */

/* Private variables ---------------------------------------------------------*/
ADC_HandleTypeDef hadc1;
ADC_HandleTypeDef hadc2;
DMA_HandleTypeDef hdma_adc1;
DMA_HandleTypeDef hdma_adc2;

I2C_HandleTypeDef hi2c3;

SPI_HandleTypeDef hspi3;
DMA_HandleTypeDef hdma_spi3_rx;
DMA_HandleTypeDef hdma_spi3_tx;

TIM_HandleTypeDef htim6;
TIM_HandleTypeDef htim7;

UART_HandleTypeDef huart1;
UART_HandleTypeDef huart2;
UART_HandleTypeDef huart3;
UART_HandleTypeDef huart6;
DMA_HandleTypeDef hdma_usart1_rx;
DMA_HandleTypeDef hdma_usart1_tx;
DMA_HandleTypeDef hdma_usart2_rx;
DMA_HandleTypeDef hdma_usart2_tx;
DMA_HandleTypeDef hdma_usart3_rx;
DMA_HandleTypeDef hdma_usart3_tx;
DMA_HandleTypeDef hdma_usart6_rx;
DMA_HandleTypeDef hdma_usart6_tx;

/* USER CODE BEGIN PV */

/* USER CODE END PV */

/* Private function prototypes -----------------------------------------------*/
void SystemClock_Config(void);
static void MX_GPIO_Init(void);
static void MX_DMA_Init(void);
static void MX_ADC1_Init(void);
static void MX_ADC2_Init(void);
static void MX_USART3_UART_Init(void);
static void MX_USART1_UART_Init(void);
static void MX_USART6_UART_Init(void);
static void MX_TIM6_Init(void);
static void MX_TIM7_Init(void);
static void MX_USART2_UART_Init(void);
static void MX_SPI3_Init(void);
static void MX_I2C3_Init(void);
/* USER CODE BEGIN PFP */

#ifdef OLD_ADC
static void MY_MX_ADC1_Init(void);
static void MY_MX_ADC2_Init(void);
unsigned int MY_MX_ADC_read(unsigned char ADCC, unsigned char ch);
#else
void Start_ADC_DMA(void);
void start_adc_conversion(void);
void Uart3_init(void);

#endif

//void HAL_UART_RxCpltCallback(UART_HandleTypeDef *huart)
//{
//	  HAL_UART_Receive_DMA(&huart1, USART_ARR1_RX,250);//2 CONTROL COMMUNICATION
//	  HAL_UART_Receive_DMA(&huart2, USART_ARR2_RX,250);//MOD1
//	  HAL_UART_Receive_DMA(&huart3, USART_ARR3_RX,250);// HMI
//	  HAL_UART_Receive_DMA(&huart6, USART_ARR4_RX,250);//WIFI MODULE
//}

/* USER CODE END PFP */

/* Private user code ---------------------------------------------------------*/
/* USER CODE BEGIN 0 */


/* USER CODE END 0 */

/**
  * @brief  The application entry point.
  * @retval int
  */
int main(void)
{

  /* USER CODE BEGIN 1 */
//	uint8_t master_tx = 0x11;
//	uint8_t master_rx;


  /* USER CODE END 1 */

  /* MCU Configuration--------------------------------------------------------*/

  /* Reset of all peripherals, Initializes the Flash interface and the Systick. */
	HAL_Init();

  /* USER CODE BEGIN Init */
  unsigned int Mx;

  for(Mx=0;Mx<MAX_HOLDING_REG;Mx++){Holding_Reg[Mx]=0;}

  /* USER CODE END Init */

  /* Configure the system clock */
  SystemClock_Config();

  /* USER CODE BEGIN SysInit */

  /* USER CODE END SysInit */

  /* Initialize all configured peripherals */
  MX_GPIO_Init();
  MX_DMA_Init();
  MX_ADC1_Init();
  MX_ADC2_Init();
  MX_USART3_UART_Init();
  MX_USART1_UART_Init();
  MX_USART6_UART_Init();
  MX_TIM6_Init();
  MX_TIM7_Init();
  MX_USART2_UART_Init();
  MX_SPI3_Init();
  MX_I2C3_Init();
  /* USER CODE BEGIN 2 */
  Startup();

  Setting_init_data();

#ifdef OLD_ADC
  MY_MX_ADC1_Init();
  MY_MX_ADC2_Init();
#else
  Start_ADC_DMA();
#endif



//  HAL_ADC_Start_DMA(&hadc1, (uint32_t*)adc1_buf, 4);
//  HAL_ADC_Start_DMA(&hadc2, (uint32_t*)adc2_buf, 11);

//  HAL_NVIC_SetPriority(DMA2_Stream2_IRQn, 1, 0); // Lower priority
  //HAL_NVIC_SetPriority(TIM6_DAC_IRQn, 0, 0);     // Higher priority
//  HAL_NVIC_SetPriority(TIM7_IRQn, 0, 0);




  HAL_TIM_Base_Start_IT(&htim6);
  HAL_TIM_Base_Start_IT(&htim7);
  start_adc_conversion();
 // HAL_SPI_TransmitReceive_DMA(&hspi3, SPI_txBuffer, SPI_rxBuffer, SPI_BUFFER_SIZE);


  HAL_UART_Receive_DMA(&huart1, USART_ARR1_RX,250);//2 CONTROL COMMUNICATION

  HAL_UART_Receive_DMA(&huart2, USART_ARR2_RX,250);//MOD1
  //HAL_UART_Transmit_DMA(&huart2, USART_ARR2_TX, 250);

  HAL_UART_Receive_DMA(&huart3, USART_ARR3_RX,250);// HMI
  HAL_UART_Receive_DMA(&huart6, USART_ARR4_RX,250);//WIFI MODULE



  if (HAL_SPI_TransmitReceive_DMA(&hspi3,(uint8_t *) master_tx, (uint8_t *)master_rx, SPI_BUF_SIZE) != HAL_OK)
  {
    Error_Handler();
  }


  /* USER CODE END 2 */

  /* Infinite loop */
  /* USER CODE BEGIN WHILE */
  while (1)
  {
    /* USER CODE END WHILE */

    /* USER CODE BEGIN 3 */
	  loop();

//	    if (HAL_SPI_TransmitReceive(&hspi3, &master_tx, &master_rx, 1, HAL_MAX_DELAY) == HAL_OK)
//	    {
//	      HAL_GPIO_TogglePin(RL1_GPIO_Port, RL1_Pin); // toggle LED on each exchange
//	      master_tx++;  // increment next byte
//	    }


  }
  /* USER CODE END 3 */
}

/**
  * @brief System Clock Configuration
  * @retval None
  */
void SystemClock_Config(void)
{
  RCC_OscInitTypeDef RCC_OscInitStruct = {0};
  RCC_ClkInitTypeDef RCC_ClkInitStruct = {0};

  /** Configure the main internal regulator output voltage
  */
  __HAL_RCC_PWR_CLK_ENABLE();
  __HAL_PWR_VOLTAGESCALING_CONFIG(PWR_REGULATOR_VOLTAGE_SCALE1);

  /** Initializes the RCC Oscillators according to the specified parameters
  * in the RCC_OscInitTypeDef structure.
  */
  RCC_OscInitStruct.OscillatorType = RCC_OSCILLATORTYPE_HSI;
  RCC_OscInitStruct.HSIState = RCC_HSI_ON;
  RCC_OscInitStruct.HSICalibrationValue = RCC_HSICALIBRATION_DEFAULT;
  RCC_OscInitStruct.PLL.PLLState = RCC_PLL_ON;
  RCC_OscInitStruct.PLL.PLLSource = RCC_PLLSOURCE_HSI;
  RCC_OscInitStruct.PLL.PLLM = 8;
  RCC_OscInitStruct.PLL.PLLN = 168;
  RCC_OscInitStruct.PLL.PLLP = RCC_PLLP_DIV2;
  RCC_OscInitStruct.PLL.PLLQ = 4;
  if (HAL_RCC_OscConfig(&RCC_OscInitStruct) != HAL_OK)
  {
    Error_Handler();
  }

  /** Initializes the CPU, AHB and APB buses clocks
  */
  RCC_ClkInitStruct.ClockType = RCC_CLOCKTYPE_HCLK|RCC_CLOCKTYPE_SYSCLK
                              |RCC_CLOCKTYPE_PCLK1|RCC_CLOCKTYPE_PCLK2;
  RCC_ClkInitStruct.SYSCLKSource = RCC_SYSCLKSOURCE_PLLCLK;
  RCC_ClkInitStruct.AHBCLKDivider = RCC_SYSCLK_DIV1;
  RCC_ClkInitStruct.APB1CLKDivider = RCC_HCLK_DIV4;
  RCC_ClkInitStruct.APB2CLKDivider = RCC_HCLK_DIV2;

  if (HAL_RCC_ClockConfig(&RCC_ClkInitStruct, FLASH_LATENCY_5) != HAL_OK)
  {
    Error_Handler();
  }
}

/**
  * @brief ADC1 Initialization Function
  * @param None
  * @retval None
  */
static void MX_ADC1_Init(void)
{

  /* USER CODE BEGIN ADC1_Init 0 */

  /* USER CODE END ADC1_Init 0 */

  ADC_ChannelConfTypeDef sConfig = {0};

  /* USER CODE BEGIN ADC1_Init 1 */

  /* USER CODE END ADC1_Init 1 */

  /** Configure the global features of the ADC (Clock, Resolution, Data Alignment and number of conversion)
  */
  hadc1.Instance = ADC1;
  hadc1.Init.ClockPrescaler = ADC_CLOCK_SYNC_PCLK_DIV4;
  hadc1.Init.Resolution = ADC_RESOLUTION_12B;
  hadc1.Init.ScanConvMode = ENABLE;
  hadc1.Init.ContinuousConvMode = DISABLE;
  hadc1.Init.DiscontinuousConvMode = DISABLE;
  hadc1.Init.ExternalTrigConvEdge = ADC_EXTERNALTRIGCONVEDGE_NONE;
  hadc1.Init.ExternalTrigConv = ADC_SOFTWARE_START;
  hadc1.Init.DataAlign = ADC_DATAALIGN_RIGHT;
  hadc1.Init.NbrOfConversion = 4;
  hadc1.Init.DMAContinuousRequests = DISABLE;
  hadc1.Init.EOCSelection = ADC_EOC_SINGLE_CONV;
  if (HAL_ADC_Init(&hadc1) != HAL_OK)
  {
    Error_Handler();
  }

  /** Configure for the selected ADC regular channel its corresponding rank in the sequencer and its sample time.
  */
  sConfig.Channel = ADC_CHANNEL_10;
  sConfig.Rank = 1;
  sConfig.SamplingTime = ADC_SAMPLETIME_3CYCLES;
  if (HAL_ADC_ConfigChannel(&hadc1, &sConfig) != HAL_OK)
  {
    Error_Handler();
  }

  /** Configure for the selected ADC regular channel its corresponding rank in the sequencer and its sample time.
  */
  sConfig.Channel = ADC_CHANNEL_11;
  sConfig.Rank = 2;
  if (HAL_ADC_ConfigChannel(&hadc1, &sConfig) != HAL_OK)
  {
    Error_Handler();
  }

  /** Configure for the selected ADC regular channel its corresponding rank in the sequencer and its sample time.
  */
  sConfig.Channel = ADC_CHANNEL_12;
  sConfig.Rank = 3;
  if (HAL_ADC_ConfigChannel(&hadc1, &sConfig) != HAL_OK)
  {
    Error_Handler();
  }

  /** Configure for the selected ADC regular channel its corresponding rank in the sequencer and its sample time.
  */
  sConfig.Channel = ADC_CHANNEL_TEMPSENSOR;
  sConfig.Rank = 4;
  if (HAL_ADC_ConfigChannel(&hadc1, &sConfig) != HAL_OK)
  {
    Error_Handler();
  }
  /* USER CODE BEGIN ADC1_Init 2 */

  /* USER CODE END ADC1_Init 2 */

}

/**
  * @brief ADC2 Initialization Function
  * @param None
  * @retval None
  */
static void MX_ADC2_Init(void)
{

  /* USER CODE BEGIN ADC2_Init 0 */

  /* USER CODE END ADC2_Init 0 */

  ADC_ChannelConfTypeDef sConfig = {0};

  /* USER CODE BEGIN ADC2_Init 1 */

  /* USER CODE END ADC2_Init 1 */

  /** Configure the global features of the ADC (Clock, Resolution, Data Alignment and number of conversion)
  */
  hadc2.Instance = ADC2;
  hadc2.Init.ClockPrescaler = ADC_CLOCK_SYNC_PCLK_DIV4;
  hadc2.Init.Resolution = ADC_RESOLUTION_12B;
  hadc2.Init.ScanConvMode = ENABLE;
  hadc2.Init.ContinuousConvMode = DISABLE;
  hadc2.Init.DiscontinuousConvMode = DISABLE;
  hadc2.Init.ExternalTrigConvEdge = ADC_EXTERNALTRIGCONVEDGE_NONE;
  hadc2.Init.ExternalTrigConv = ADC_SOFTWARE_START;
  hadc2.Init.DataAlign = ADC_DATAALIGN_RIGHT;
  hadc2.Init.NbrOfConversion = 11;
  hadc2.Init.DMAContinuousRequests = DISABLE;
  hadc2.Init.EOCSelection = ADC_EOC_SINGLE_CONV;
  if (HAL_ADC_Init(&hadc2) != HAL_OK)
  {
    Error_Handler();
  }

  /** Configure for the selected ADC regular channel its corresponding rank in the sequencer and its sample time.
  */
  sConfig.Channel = ADC_CHANNEL_0;
  sConfig.Rank = 1;
  sConfig.SamplingTime = ADC_SAMPLETIME_3CYCLES;
  if (HAL_ADC_ConfigChannel(&hadc2, &sConfig) != HAL_OK)
  {
    Error_Handler();
  }

  /** Configure for the selected ADC regular channel its corresponding rank in the sequencer and its sample time.
  */
  sConfig.Channel = ADC_CHANNEL_1;
  sConfig.Rank = 2;
  if (HAL_ADC_ConfigChannel(&hadc2, &sConfig) != HAL_OK)
  {
    Error_Handler();
  }

  /** Configure for the selected ADC regular channel its corresponding rank in the sequencer and its sample time.
  */
  sConfig.Channel = ADC_CHANNEL_2;
  sConfig.Rank = 3;
  if (HAL_ADC_ConfigChannel(&hadc2, &sConfig) != HAL_OK)
  {
    Error_Handler();
  }

  /** Configure for the selected ADC regular channel its corresponding rank in the sequencer and its sample time.
  */
  sConfig.Channel = ADC_CHANNEL_3;
  sConfig.Rank = 4;
  if (HAL_ADC_ConfigChannel(&hadc2, &sConfig) != HAL_OK)
  {
    Error_Handler();
  }

  /** Configure for the selected ADC regular channel its corresponding rank in the sequencer and its sample time.
  */
  sConfig.Channel = ADC_CHANNEL_6;
  sConfig.Rank = 5;
  if (HAL_ADC_ConfigChannel(&hadc2, &sConfig) != HAL_OK)
  {
    Error_Handler();
  }

  /** Configure for the selected ADC regular channel its corresponding rank in the sequencer and its sample time.
  */
  sConfig.Channel = ADC_CHANNEL_7;
  sConfig.Rank = 6;
  if (HAL_ADC_ConfigChannel(&hadc2, &sConfig) != HAL_OK)
  {
    Error_Handler();
  }

  /** Configure for the selected ADC regular channel its corresponding rank in the sequencer and its sample time.
  */
  sConfig.Channel = ADC_CHANNEL_8;
  sConfig.Rank = 7;
  if (HAL_ADC_ConfigChannel(&hadc2, &sConfig) != HAL_OK)
  {
    Error_Handler();
  }

  /** Configure for the selected ADC regular channel its corresponding rank in the sequencer and its sample time.
  */
  sConfig.Channel = ADC_CHANNEL_9;
  sConfig.Rank = 8;
  if (HAL_ADC_ConfigChannel(&hadc2, &sConfig) != HAL_OK)
  {
    Error_Handler();
  }

  /** Configure for the selected ADC regular channel its corresponding rank in the sequencer and its sample time.
  */
  sConfig.Channel = ADC_CHANNEL_13;
  sConfig.Rank = 9;
  if (HAL_ADC_ConfigChannel(&hadc2, &sConfig) != HAL_OK)
  {
    Error_Handler();
  }

  /** Configure for the selected ADC regular channel its corresponding rank in the sequencer and its sample time.
  */
  sConfig.Channel = ADC_CHANNEL_14;
  sConfig.Rank = 10;
  if (HAL_ADC_ConfigChannel(&hadc2, &sConfig) != HAL_OK)
  {
    Error_Handler();
  }

  /** Configure for the selected ADC regular channel its corresponding rank in the sequencer and its sample time.
  */
  sConfig.Channel = ADC_CHANNEL_15;
  sConfig.Rank = 11;
  if (HAL_ADC_ConfigChannel(&hadc2, &sConfig) != HAL_OK)
  {
    Error_Handler();
  }
  /* USER CODE BEGIN ADC2_Init 2 */

  /* USER CODE END ADC2_Init 2 */

}

/**
  * @brief I2C3 Initialization Function
  * @param None
  * @retval None
  */
static void MX_I2C3_Init(void)
{

  /* USER CODE BEGIN I2C3_Init 0 */

  /* USER CODE END I2C3_Init 0 */

  /* USER CODE BEGIN I2C3_Init 1 */

  /* USER CODE END I2C3_Init 1 */
  hi2c3.Instance = I2C3;
  hi2c3.Init.ClockSpeed = 100000;
  hi2c3.Init.DutyCycle = I2C_DUTYCYCLE_2;
  hi2c3.Init.OwnAddress1 = 0;
  hi2c3.Init.AddressingMode = I2C_ADDRESSINGMODE_7BIT;
  hi2c3.Init.DualAddressMode = I2C_DUALADDRESS_DISABLE;
  hi2c3.Init.OwnAddress2 = 0;
  hi2c3.Init.GeneralCallMode = I2C_GENERALCALL_DISABLE;
  hi2c3.Init.NoStretchMode = I2C_NOSTRETCH_DISABLE;
  if (HAL_I2C_Init(&hi2c3) != HAL_OK)
  {
    Error_Handler();
  }
  /* USER CODE BEGIN I2C3_Init 2 */

  /* USER CODE END I2C3_Init 2 */

}

/**
  * @brief SPI3 Initialization Function
  * @param None
  * @retval None
  */
static void MX_SPI3_Init(void)
{

  /* USER CODE BEGIN SPI3_Init 0 */

  /* USER CODE END SPI3_Init 0 */

  /* USER CODE BEGIN SPI3_Init 1 */

  /* USER CODE END SPI3_Init 1 */
  /* SPI3 parameter configuration*/
  hspi3.Instance = SPI3;
  hspi3.Init.Mode = SPI_MODE_MASTER;
  hspi3.Init.Direction = SPI_DIRECTION_2LINES;
  hspi3.Init.DataSize = SPI_DATASIZE_16BIT;
  hspi3.Init.CLKPolarity = SPI_POLARITY_LOW;
  hspi3.Init.CLKPhase = SPI_PHASE_1EDGE;
  hspi3.Init.NSS = SPI_NSS_HARD_OUTPUT;
  hspi3.Init.BaudRatePrescaler = SPI_BAUDRATEPRESCALER_16;
  hspi3.Init.FirstBit = SPI_FIRSTBIT_MSB;
  hspi3.Init.TIMode = SPI_TIMODE_DISABLE;
  hspi3.Init.CRCCalculation = SPI_CRCCALCULATION_DISABLE;
  hspi3.Init.CRCPolynomial = 10;
  if (HAL_SPI_Init(&hspi3) != HAL_OK)
  {
    Error_Handler();
  }
  /* USER CODE BEGIN SPI3_Init 2 */
  //HAL_GPIO_WritePin(SPI_CS_GPIO_Port, SPI_CS_Pin, GPIO_PIN_SET);

  /* USER CODE END SPI3_Init 2 */

}

/**
  * @brief TIM6 Initialization Function
  * @param None
  * @retval None
  */
static void MX_TIM6_Init(void)
{

  /* USER CODE BEGIN TIM6_Init 0 */

  /* USER CODE END TIM6_Init 0 */

  TIM_MasterConfigTypeDef sMasterConfig = {0};

  /* USER CODE BEGIN TIM6_Init 1 */

  /* USER CODE END TIM6_Init 1 */
  htim6.Instance = TIM6;
  htim6.Init.Prescaler = 83;
  htim6.Init.CounterMode = TIM_COUNTERMODE_UP;
  htim6.Init.Period = 199;
  htim6.Init.AutoReloadPreload = TIM_AUTORELOAD_PRELOAD_ENABLE;
  if (HAL_TIM_Base_Init(&htim6) != HAL_OK)
  {
    Error_Handler();
  }
  sMasterConfig.MasterOutputTrigger = TIM_TRGO_RESET;
  sMasterConfig.MasterSlaveMode = TIM_MASTERSLAVEMODE_DISABLE;
  if (HAL_TIMEx_MasterConfigSynchronization(&htim6, &sMasterConfig) != HAL_OK)
  {
    Error_Handler();
  }
  /* USER CODE BEGIN TIM6_Init 2 */

  /* USER CODE END TIM6_Init 2 */

}

/**
  * @brief TIM7 Initialization Function
  * @param None
  * @retval None
  */
static void MX_TIM7_Init(void)
{

  /* USER CODE BEGIN TIM7_Init 0 */

  /* USER CODE END TIM7_Init 0 */

  TIM_MasterConfigTypeDef sMasterConfig = {0};

  /* USER CODE BEGIN TIM7_Init 1 */

  /* USER CODE END TIM7_Init 1 */
  htim7.Instance = TIM7;
  htim7.Init.Prescaler = 8399;
  htim7.Init.CounterMode = TIM_COUNTERMODE_UP;
  htim7.Init.Period = 99;
  htim7.Init.AutoReloadPreload = TIM_AUTORELOAD_PRELOAD_ENABLE;
  if (HAL_TIM_Base_Init(&htim7) != HAL_OK)
  {
    Error_Handler();
  }
  sMasterConfig.MasterOutputTrigger = TIM_TRGO_RESET;
  sMasterConfig.MasterSlaveMode = TIM_MASTERSLAVEMODE_DISABLE;
  if (HAL_TIMEx_MasterConfigSynchronization(&htim7, &sMasterConfig) != HAL_OK)
  {
    Error_Handler();
  }
  /* USER CODE BEGIN TIM7_Init 2 */

  /* USER CODE END TIM7_Init 2 */

}

/**
  * @brief USART1 Initialization Function
  * @param None
  * @retval None
  */
static void MX_USART1_UART_Init(void)
{

  /* USER CODE BEGIN USART1_Init 0 */

  /* USER CODE END USART1_Init 0 */

  /* USER CODE BEGIN USART1_Init 1 */

  /* USER CODE END USART1_Init 1 */
  huart1.Instance = USART1;
  huart1.Init.BaudRate = 115200;
  huart1.Init.WordLength = UART_WORDLENGTH_8B;
  huart1.Init.StopBits = UART_STOPBITS_1;
  huart1.Init.Parity = UART_PARITY_NONE;
  huart1.Init.Mode = UART_MODE_TX_RX;
  huart1.Init.HwFlowCtl = UART_HWCONTROL_NONE;
  huart1.Init.OverSampling = UART_OVERSAMPLING_16;
  if (HAL_UART_Init(&huart1) != HAL_OK)
  {
    Error_Handler();
  }
  /* USER CODE BEGIN USART1_Init 2 */

  /* USER CODE END USART1_Init 2 */

}

/**
  * @brief USART2 Initialization Function
  * @param None
  * @retval None
  */
static void MX_USART2_UART_Init(void)
{

  /* USER CODE BEGIN USART2_Init 0 */

  /* USER CODE END USART2_Init 0 */

  /* USER CODE BEGIN USART2_Init 1 */

  /* USER CODE END USART2_Init 1 */
  huart2.Instance = USART2;
  huart2.Init.BaudRate = 9600;
  huart2.Init.WordLength = UART_WORDLENGTH_8B;
  huart2.Init.StopBits = UART_STOPBITS_1;
  huart2.Init.Parity = UART_PARITY_NONE;
  huart2.Init.Mode = UART_MODE_TX_RX;
  huart2.Init.HwFlowCtl = UART_HWCONTROL_NONE;
  huart2.Init.OverSampling = UART_OVERSAMPLING_16;
  if (HAL_UART_Init(&huart2) != HAL_OK)
  {
    Error_Handler();
  }
  /* USER CODE BEGIN USART2_Init 2 */

  /* USER CODE END USART2_Init 2 */

}

/**
  * @brief USART3 Initialization Function
  * @param None
  * @retval None
  */
static void MX_USART3_UART_Init(void)
{

  /* USER CODE BEGIN USART3_Init 0 */

  /* USER CODE END USART3_Init 0 */

  /* USER CODE BEGIN USART3_Init 1 */

  /* USER CODE END USART3_Init 1 */
  huart3.Instance = USART3;
  huart3.Init.BaudRate = 115200;
  huart3.Init.WordLength = UART_WORDLENGTH_8B;
  huart3.Init.StopBits = UART_STOPBITS_1;
  huart3.Init.Parity = UART_PARITY_NONE;
  huart3.Init.Mode = UART_MODE_TX_RX;
  huart3.Init.HwFlowCtl = UART_HWCONTROL_NONE;
  huart3.Init.OverSampling = UART_OVERSAMPLING_16;
  if (HAL_UART_Init(&huart3) != HAL_OK)
  {
    Error_Handler();
  }
  /* USER CODE BEGIN USART3_Init 2 */

  /* USER CODE END USART3_Init 2 */

}

/**
  * @brief USART6 Initialization Function
  * @param None
  * @retval None
  */
static void MX_USART6_UART_Init(void)
{

  /* USER CODE BEGIN USART6_Init 0 */

  /* USER CODE END USART6_Init 0 */

  /* USER CODE BEGIN USART6_Init 1 */

  /* USER CODE END USART6_Init 1 */
  huart6.Instance = USART6;
  huart6.Init.BaudRate = 9600;
  huart6.Init.WordLength = UART_WORDLENGTH_8B;
  huart6.Init.StopBits = UART_STOPBITS_1;
  huart6.Init.Parity = UART_PARITY_NONE;
  huart6.Init.Mode = UART_MODE_TX_RX;
  huart6.Init.HwFlowCtl = UART_HWCONTROL_NONE;
  huart6.Init.OverSampling = UART_OVERSAMPLING_16;
  if (HAL_UART_Init(&huart6) != HAL_OK)
  {
    Error_Handler();
  }
  /* USER CODE BEGIN USART6_Init 2 */

  /* USER CODE END USART6_Init 2 */

}

/**
  * Enable DMA controller clock
  */
static void MX_DMA_Init(void)
{

  /* DMA controller clock enable */
  __HAL_RCC_DMA1_CLK_ENABLE();
  __HAL_RCC_DMA2_CLK_ENABLE();

  /* DMA interrupt init */
  /* DMA1_Stream0_IRQn interrupt configuration */
  HAL_NVIC_SetPriority(DMA1_Stream0_IRQn, 0, 0);
  HAL_NVIC_EnableIRQ(DMA1_Stream0_IRQn);
  /* DMA1_Stream1_IRQn interrupt configuration */
  HAL_NVIC_SetPriority(DMA1_Stream1_IRQn, 0, 0);
  HAL_NVIC_EnableIRQ(DMA1_Stream1_IRQn);
  /* DMA1_Stream3_IRQn interrupt configuration */
  HAL_NVIC_SetPriority(DMA1_Stream3_IRQn, 0, 0);
  HAL_NVIC_EnableIRQ(DMA1_Stream3_IRQn);
  /* DMA1_Stream5_IRQn interrupt configuration */
  HAL_NVIC_SetPriority(DMA1_Stream5_IRQn, 0, 0);
  HAL_NVIC_EnableIRQ(DMA1_Stream5_IRQn);
  /* DMA1_Stream6_IRQn interrupt configuration */
  HAL_NVIC_SetPriority(DMA1_Stream6_IRQn, 0, 0);
  HAL_NVIC_EnableIRQ(DMA1_Stream6_IRQn);
  /* DMA1_Stream7_IRQn interrupt configuration */
  HAL_NVIC_SetPriority(DMA1_Stream7_IRQn, 0, 0);
  HAL_NVIC_EnableIRQ(DMA1_Stream7_IRQn);
  /* DMA2_Stream0_IRQn interrupt configuration */
  HAL_NVIC_SetPriority(DMA2_Stream0_IRQn, 0, 0);
  HAL_NVIC_EnableIRQ(DMA2_Stream0_IRQn);
  /* DMA2_Stream1_IRQn interrupt configuration */
  HAL_NVIC_SetPriority(DMA2_Stream1_IRQn, 0, 0);
  HAL_NVIC_EnableIRQ(DMA2_Stream1_IRQn);
  /* DMA2_Stream2_IRQn interrupt configuration */
  HAL_NVIC_SetPriority(DMA2_Stream2_IRQn, 0, 0);
  HAL_NVIC_EnableIRQ(DMA2_Stream2_IRQn);
  /* DMA2_Stream5_IRQn interrupt configuration */
  HAL_NVIC_SetPriority(DMA2_Stream5_IRQn, 0, 0);
  HAL_NVIC_EnableIRQ(DMA2_Stream5_IRQn);
  /* DMA2_Stream6_IRQn interrupt configuration */
  HAL_NVIC_SetPriority(DMA2_Stream6_IRQn, 0, 0);
  HAL_NVIC_EnableIRQ(DMA2_Stream6_IRQn);
  /* DMA2_Stream7_IRQn interrupt configuration */
  HAL_NVIC_SetPriority(DMA2_Stream7_IRQn, 0, 0);
  HAL_NVIC_EnableIRQ(DMA2_Stream7_IRQn);

}

/**
  * @brief GPIO Initialization Function
  * @param None
  * @retval None
  */
static void MX_GPIO_Init(void)
{
  GPIO_InitTypeDef GPIO_InitStruct = {0};
  /* USER CODE BEGIN MX_GPIO_Init_1 */

  /* USER CODE END MX_GPIO_Init_1 */

  /* GPIO Ports Clock Enable */
  __HAL_RCC_GPIOE_CLK_ENABLE();
  __HAL_RCC_GPIOC_CLK_ENABLE();
  __HAL_RCC_GPIOA_CLK_ENABLE();
  __HAL_RCC_GPIOB_CLK_ENABLE();
  __HAL_RCC_GPIOD_CLK_ENABLE();

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(GPIOE, RL1_Pin|RL2_Pin|RL3_Pin|RL4_Pin
                          |RL5_Pin|RL8_Pin|RL9_Pin|EEPROM_NSS_Pin, GPIO_PIN_RESET);

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(GPIOC, RL6_Pin|SSS_Pin, GPIO_PIN_RESET);

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(GPIOB, RL7_Pin|BUZZER_Pin, GPIO_PIN_RESET);

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(GPIOD, HMICON_Pin|MOD1CON_Pin|SPI1_NSS_Pin, GPIO_PIN_RESET);

  /*Configure GPIO pins : RL1_Pin RL2_Pin RL3_Pin RL4_Pin
                           RL5_Pin RL8_Pin RL9_Pin EEPROM_NSS_Pin */
  GPIO_InitStruct.Pin = RL1_Pin|RL2_Pin|RL3_Pin|RL4_Pin
                          |RL5_Pin|RL8_Pin|RL9_Pin|EEPROM_NSS_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
  HAL_GPIO_Init(GPIOE, &GPIO_InitStruct);

  /*Configure GPIO pins : RL6_Pin SSS_Pin */
  GPIO_InitStruct.Pin = RL6_Pin|SSS_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
  HAL_GPIO_Init(GPIOC, &GPIO_InitStruct);

  /*Configure GPIO pins : DAC1_Pin DAC2_Pin */
  GPIO_InitStruct.Pin = DAC1_Pin|DAC2_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_ANALOG;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  HAL_GPIO_Init(GPIOA, &GPIO_InitStruct);

  /*Configure GPIO pins : RL7_Pin BUZZER_Pin */
  GPIO_InitStruct.Pin = RL7_Pin|BUZZER_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
  HAL_GPIO_Init(GPIOB, &GPIO_InitStruct);

  /*Configure GPIO pins : DIN1_Pin DIN2_Pin DIN3_Pin DIN4_Pin
                           DIN5_Pin DIN6_Pin DIN7_Pin */
  GPIO_InitStruct.Pin = DIN1_Pin|DIN2_Pin|DIN3_Pin|DIN4_Pin
                          |DIN5_Pin|DIN6_Pin|DIN7_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_INPUT;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  HAL_GPIO_Init(GPIOE, &GPIO_InitStruct);

  /*Configure GPIO pins : PB12 PB13 PB14 PB15 */
  GPIO_InitStruct.Pin = GPIO_PIN_12|GPIO_PIN_13|GPIO_PIN_14|GPIO_PIN_15;
  GPIO_InitStruct.Mode = GPIO_MODE_AF_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_VERY_HIGH;
  GPIO_InitStruct.Alternate = GPIO_AF5_SPI2;
  HAL_GPIO_Init(GPIOB, &GPIO_InitStruct);

  /*Configure GPIO pins : DIN8_Pin DIN9_Pin DIN10_Pin DIN11_Pin
                           DIN16_Pin DIN17_Pin DIN13_Pin DIN14_Pin
                           DIN15_Pin */
  GPIO_InitStruct.Pin = DIN8_Pin|DIN9_Pin|DIN10_Pin|DIN11_Pin
                          |DIN16_Pin|DIN17_Pin|DIN13_Pin|DIN14_Pin
                          |DIN15_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_INPUT;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  HAL_GPIO_Init(GPIOD, &GPIO_InitStruct);

  /*Configure GPIO pin : DIN12_Pin */
  GPIO_InitStruct.Pin = DIN12_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_INPUT;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  HAL_GPIO_Init(DIN12_GPIO_Port, &GPIO_InitStruct);

  /*Configure GPIO pins : HMICON_Pin MOD1CON_Pin SPI1_NSS_Pin */
  GPIO_InitStruct.Pin = HMICON_Pin|MOD1CON_Pin|SPI1_NSS_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
  HAL_GPIO_Init(GPIOD, &GPIO_InitStruct);

  /*Configure GPIO pins : PB3 PB4 PB5 */
  GPIO_InitStruct.Pin = GPIO_PIN_3|GPIO_PIN_4|GPIO_PIN_5;
  GPIO_InitStruct.Mode = GPIO_MODE_AF_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_VERY_HIGH;
  GPIO_InitStruct.Alternate = GPIO_AF5_SPI1;
  HAL_GPIO_Init(GPIOB, &GPIO_InitStruct);

  /* USER CODE BEGIN MX_GPIO_Init_2 */
  //HAL_GPIO_WritePin(SPI_CS_GPIO_Port, SPI_CS_Pin, GPIO_PIN_SET);

  HAL_GPIO_WritePin(RL1_GPIO_Port,RL1_Pin,GPIO_PIN_SET);
  HAL_GPIO_WritePin(RL2_GPIO_Port,RL2_Pin,GPIO_PIN_SET);
  HAL_GPIO_WritePin(RL3_GPIO_Port,RL3_Pin,GPIO_PIN_SET);
  HAL_GPIO_WritePin(RL4_GPIO_Port,RL4_Pin,GPIO_PIN_SET);
  HAL_GPIO_WritePin(RL5_GPIO_Port,RL5_Pin,GPIO_PIN_SET);
  HAL_GPIO_WritePin(RL6_GPIO_Port,RL6_Pin,GPIO_PIN_SET);
  HAL_GPIO_WritePin(RL7_GPIO_Port,RL7_Pin,GPIO_PIN_SET);
  HAL_GPIO_WritePin(RL8_GPIO_Port,RL8_Pin,GPIO_PIN_SET);
  HAL_GPIO_WritePin(RL9_GPIO_Port,RL9_Pin,GPIO_PIN_SET);


  /* USER CODE END MX_GPIO_Init_2 */
}

/* USER CODE BEGIN 4 */
// sunny code
//my adc

#ifdef OLD_ADC

static void MY_MX_ADC1_Init(void)
{

  ADC_ChannelConfTypeDef sConfig = {0};

  hadc1.Instance = ADC1;
  hadc1.Init.ClockPrescaler = ADC_CLOCK_SYNC_PCLK_DIV4;
  hadc1.Init.Resolution = ADC_RESOLUTION_12B;
  hadc1.Init.ScanConvMode = ENABLE;
  hadc1.Init.ContinuousConvMode = ENABLE;
  hadc1.Init.DiscontinuousConvMode = DISABLE;
  hadc1.Init.ExternalTrigConvEdge = ADC_EXTERNALTRIGCONVEDGE_NONE;
  hadc1.Init.ExternalTrigConv = ADC_SOFTWARE_START;
  hadc1.Init.DataAlign = ADC_DATAALIGN_RIGHT;
  hadc1.Init.NbrOfConversion = 4;
  hadc1.Init.DMAContinuousRequests = DISABLE;
  hadc1.Init.EOCSelection = ADC_EOC_SINGLE_CONV;
  if (HAL_ADC_Init(&hadc1) != HAL_OK)
  {
    Error_Handler();
  }

}
static void MY_MX_ADC2_Init(void)
{

  /* USER CODE BEGIN ADC2_Init 0 */

  /* USER CODE END ADC2_Init 0 */

  ADC_ChannelConfTypeDef sConfig = {0};

  /* USER CODE BEGIN ADC2_Init 1 */

  /* USER CODE END ADC2_Init 1 */

  /** Configure the global features of the ADC (Clock, Resolution, Data Alignment and number of conversion)
  */
  hadc2.Instance = ADC2;
  hadc2.Init.ClockPrescaler = ADC_CLOCK_SYNC_PCLK_DIV4;
  hadc2.Init.Resolution = ADC_RESOLUTION_12B;
  hadc2.Init.ScanConvMode = ENABLE;
  hadc2.Init.ContinuousConvMode = ENABLE;
  hadc2.Init.DiscontinuousConvMode = DISABLE;
  hadc2.Init.ExternalTrigConvEdge = ADC_EXTERNALTRIGCONVEDGE_NONE;
  hadc2.Init.ExternalTrigConv = ADC_SOFTWARE_START;
  hadc2.Init.DataAlign = ADC_DATAALIGN_RIGHT;
  hadc2.Init.NbrOfConversion = 11;
  hadc2.Init.DMAContinuousRequests = DISABLE;
  hadc2.Init.EOCSelection = ADC_EOC_SINGLE_CONV;
  if (HAL_ADC_Init(&hadc2) != HAL_OK)
  {
    Error_Handler();
  }
}

unsigned int MY_MX_ADC_read(unsigned char ADCC, unsigned char ch)
{
	unsigned int VALUE=0;
	ADC_ChannelConfTypeDef sConfig = {0};
	sConfig.Rank = 1;
	sConfig.SamplingTime = ADC_SAMPLETIME_3CYCLES;
	if(ADCC == 1)
	{
		switch(ch)
		{
			case 1:  sConfig.Channel = ADC_CHANNEL_10;break;//AN_RPH
			case 2:  sConfig.Channel = ADC_CHANNEL_11;break;//AN_YPH
			case 3:  sConfig.Channel = ADC_CHANNEL_12;break;//AN_YPH
			case 4:  sConfig.Channel = ADC_CHANNEL_TEMPSENSOR;break;////AN_TEMP
		}

		  HAL_ADC_ConfigChannel(&hadc1, &sConfig);

		  HAL_ADC_Start(&hadc1);
		  HAL_ADC_PollForConversion(&hadc1, HAL_MAX_DELAY);
		  VALUE = HAL_ADC_GetValue(&hadc1);
		  HAL_ADC_Stop(&hadc1);

		  return(VALUE);
	}
	else if(ADCC == 2)
	{
		switch(ch)
		{
			case 1:{sConfig.Channel = ADC_CHANNEL_0;}break;//AN_CT2
			case 2:{sConfig.Channel = ADC_CHANNEL_1;}break;//AN_CT3
			case 3:{sConfig.Channel = ADC_CHANNEL_2;}break;//AN_CT4
			case 4:{sConfig.Channel = ADC_CHANNEL_3;}break;//AN_CT5
			case 5:{sConfig.Channel = ADC_CHANNEL_6;}break;//AN_CT6
			case 6:{sConfig.Channel = ADC_CHANNEL_7;}break;//AN_CT7
			case 7:{sConfig.Channel = ADC_CHANNEL_8;}break;//AN_0_20mA1
			case 8:{sConfig.Channel = ADC_CHANNEL_9;}break;//AN_0_20mA2
			case 9:{sConfig.Channel = ADC_CHANNEL_13;}break;//AN_CT1
			case 10:{sConfig.Channel = ADC_CHANNEL_14;}break;//AN_CT8
			case 11:{sConfig.Channel = ADC_CHANNEL_15;}break;//AN_CT9
		}

		 HAL_ADC_ConfigChannel(&hadc2, &sConfig);

		  HAL_ADC_Start(&hadc2);
		  HAL_ADC_PollForConversion(&hadc2, HAL_MAX_DELAY);
		  VALUE = HAL_ADC_GetValue(&hadc2);
		  HAL_ADC_Stop(&hadc2);
		  return(VALUE);
	}
	return(0);
}
#else

void GetDateTime(void)
{
#ifdef DS1307
    DS1307_GetDateTime();
#else
//	RTC_TimeTypeDef gTime = {0};
//	RTC_DateTypeDef gDate = {0};
//
//    HAL_RTC_GetTime(&hrtc, &gTime, RTC_FORMAT_BIN);
//    HAL_RTC_GetDate(&hrtc, &gDate, RTC_FORMAT_BIN);
//
//    RunSecond = gTime.Seconds;
//    RunMinutes = gTime.Minutes;
//    RunHours = gTime.Hours;
//
//    RunDate = gDate.Date;
//    RunMonth = gDate.Month;
//    RunYear = gDate.Year;
#endif

    //HAL_Delay(1000);
}
void SetDateTimeSetting(void)
{
#ifdef DS1307
	DS1307_SetDateTime();
#else
//	RTC_TimeTypeDef sTime = {0};
//	RTC_DateTypeDef sDate = {0};
//
//	// Set time to 12:34:00
//	sTime.Hours = Hour;
//	sTime.Minutes = Min;
//	sTime.Seconds = Second;
//	sTime.DayLightSaving = RTC_DAYLIGHTSAVING_NONE;
//	sTime.StoreOperation = RTC_STOREOPERATION_RESET;
//
//	if (HAL_RTC_SetTime(&hrtc, &sTime, RTC_FORMAT_BIN) != HAL_OK)
//	{
//	    Error_Handler();
//	}
//
//	// Set date to 24 June 2025 (Tuesday)
//	sDate.WeekDay = RTC_WEEKDAY_TUESDAY;
//	sDate.Month = MM;
//	sDate.Date = DD;
//	sDate.Year = YY; // Year = 2000 + 25 = 2025
//
//	if (HAL_RTC_SetDate(&hrtc, &sDate, RTC_FORMAT_BIN) != HAL_OK)
//	{
//	    Error_Handler();
//	}
#endif

}

void Start_ADC_DMA(void)
{
    // Start ADC2 first
  //  HAL_ADC_Start(&hadc1);
    //HAL_ADC_Start(&hadc2);

    // Then start ADC1 with DMA
    // Each DMA transfer contains packed data:
    // Lower 16 bits = ADC1 result
    // Upper 16 bits = ADC2 result

    HAL_ADC_Start_DMA(&hadc1, (uint32_t*)ADC1_Buffer, 4);
    HAL_ADC_Start_DMA(&hadc2, (uint32_t*)ADC2_Buffer, 11);


}
#endif



void HAL_TIM_PeriodElapsedCallback(TIM_HandleTypeDef *htim)
{
	  if (htim->Instance == TIM6)// read adc 200 usec
	  {
		  	read_adc_value();
	  }
	  if (htim->Instance == TIM7)// regular 10 ms
	  {
		  timer_function();
	  }
}

void HAL_SPI_TxRxCpltCallback(SPI_HandleTypeDef *hspi)
{
  if (hspi->Instance == SPI3)
  {
    // Restart transfer
	  //received_and_send_data_between_controller();
	  received_data_from_controller2();
	  SPI3_TransReceive=1;
    //HAL_SPI_TransmitReceive_DMA(&hspi3, master_tx, master_rx, SPI_BUF_SIZE);
  }
}
void SPI3_Send_Data(void)
{
//	if(SPI3_TransReceive_Timer_RST>2)
//	{
//		MX_SPI3_Init();
//		  if (HAL_SPI_TransmitReceive_DMA(&hspi3, master_tx, master_rx, SPI_BUF_SIZE) != HAL_OK)
//		  {
//		    Error_Handler();
//		  }
//	}
	if(SPI3_TransReceive)
	{
		SPI3_TransReceive=0;
		send_data_to_controller2();
		HAL_SPI_TransmitReceive_DMA(&hspi3, (uint8_t *)master_tx, (uint8_t *)master_rx, SPI_BUF_SIZE);
	}
}

//void Error_Handler(void)
//{
//  while (1)
//  {
//    HAL_GPIO_TogglePin(GPIOD, GPIO_PIN_14);   // Red LED blink on error
//    HAL_Delay(200);
//  }
//}
////////////////datetime/////////////////////////////////
//void SetDateTimeSetting(void)
//{
//	RTC_TimeTypeDef sTime = {0};
//	RTC_DateTypeDef sDate = {0};
//
//	// Set time to 12:34:00
//	sTime.Hours = 12;
//	sTime.Minutes = 34;
//	sTime.Seconds = 0;
//	sTime.DayLightSaving = RTC_DAYLIGHTSAVING_NONE;
//	sTime.StoreOperation = RTC_STOREOPERATION_RESET;
//
//	if (HAL_RTC_SetTime(&hrtc, &sTime, RTC_FORMAT_BIN) != HAL_OK)
//	{
//	    Error_Handler();
//	}
//
//	// Set date to 24 June 2025 (Tuesday)
//	sDate.WeekDay = RTC_WEEKDAY_TUESDAY;
//	sDate.Month = RTC_MONTH_JUNE;
//	sDate.Date = 24;
//	sDate.Year = 25; // Year = 2000 + 25 = 2025
//
//	if (HAL_RTC_SetDate(&hrtc, &sDate, RTC_FORMAT_BIN) != HAL_OK)
//	{
//	    Error_Handler();
//	}
//}
//void GetDateTime(void)
//{
//    HAL_RTC_GetTime(&hrtc, &gTime, RTC_FORMAT_BIN);
//    HAL_RTC_GetDate(&hrtc, &gDate, RTC_FORMAT_BIN);
//
////    printf("Time: %02d:%02d:%02d  Date: %02d-%02d-20%02d\r\n",
////        gTime.Hours,
////        gTime.Minutes,
////        gTime.Seconds,
////        gDate.Date,
////        gDate.Month,
////        gDate.Year);
//
//    HAL_Delay(1000);
//}
/////////////////////////////////////

//void HAL_TIM_PeriodElapsedCallback(TIM_HandleTypeDef *htim)
//{
//	if(htim==&htim16)
//	{
//		timer_function();
//	}
////	if(htim==&htim2)
////	{
////
////	}
//}
void rs485_byte(unsigned char ModbusNum,unsigned char x)
{
		 if(ModbusNum==1){USART_ARR1_TX[USART_ARR1_TX_DataCount++]=x;/*HAL_UART_Transmit(&huart1, &x, 1, 10);*/}
	else if(ModbusNum==2){USART_ARR2_TX[USART_ARR2_TX_DataCount++]=x;/*HAL_UART_Transmit(&huart2, &x, 1, 10);*/}
	else if(ModbusNum==3){USART_ARR3_TX[USART_ARR3_TX_DataCount++]=x;/*HAL_UART_Transmit(&huart3, &x, 1, 10);*/}
	else if(ModbusNum==4){USART_ARR4_TX[USART_ARR4_TX_DataCount++]=x;/*HAL_UART_Transmit(&huart6, &x, 1, 10);*/}
}

void rs485_int(unsigned char ModbusNum,unsigned int x)
{
	unsigned char y,z;
	y= (unsigned char)(x>>8);
	z=(unsigned char)x;
	//Delay1KTCYx(5);Write1USART(x>>8);Delay1KTCYx(5);Write1USART(x);
	if(ModbusNum==1)
	{
		//HAL_UART_Transmit (&huart1, &y, 1, 10);
		//HAL_UART_Transmit (&huart1, &z, 1, 10);
		USART_ARR1_TX[USART_ARR1_TX_DataCount++]=y;
		USART_ARR1_TX[USART_ARR1_TX_DataCount++]=z;
	}
	else if(ModbusNum==2)
	{
		//HAL_UART_Transmit (&huart2, &y, 1, 10);
		USART_ARR2_TX[USART_ARR2_TX_DataCount++]=y;
		//HAL_UART_Transmit (&huart2, &z, 1, 10);
		USART_ARR2_TX[USART_ARR2_TX_DataCount++]=z;
	}
	else if(ModbusNum==3)
	{
		//HAL_UART_Transmit (&huart3, &y, 1, 10);
		//HAL_UART_Transmit (&huart3, &z, 1, 10);
		USART_ARR3_TX[USART_ARR3_TX_DataCount++]=y;
		USART_ARR3_TX[USART_ARR3_TX_DataCount++]=z;
	}
	else if(ModbusNum==4)
	{
		//HAL_UART_Transmit (&huart6, &y, 1, 10);
		//HAL_UART_Transmit (&huart6, &z, 1, 10);
		USART_ARR4_TX[USART_ARR4_TX_DataCount++]=y;
		USART_ARR4_TX[USART_ARR4_TX_DataCount++]=z;
	}
}
void test(void)
{
	//HAL_UART_Transmit(&huart1,(unsigned char*)"MODBUS", 6, HAL_MAX_DELAY);
}
void Uart3_init(void)
{
#ifdef DISPLAY_ADDRESS
	if(UartRedefineTimer>20)
	{
		UartRedefineTimer=0;
		MX_USART3_UART_Init();
		HAL_UART_Receive_DMA(&huart3, USART_ARR_RX,250);
	}
#endif
}
void Uart_init(void)
{
	if(Uart1RedefineTimer>5)
	{
		Uart1RedefineTimer=0;
		MX_USART1_UART_Init();
		HAL_UART_Receive_DMA(&huart1, USART_ARR1_RX,250);
	}
	if(Uart2RedefineTimer>5)
	{
		Uart2RedefineTimer=0;
		MX_USART2_UART_Init();

		HAL_UART_Receive_DMA(&huart2, USART_ARR2_RX,250);
		//HAL_UART_Transmit_DMA(&huart2, USART_ARR2_TX, 250);
		HAL_GPIO_WritePin(MOD1CON_GPIO_Port,MOD1CON_Pin,GPIO_PIN_RESET);
	}
	if(Uart3RedefineTimer>5)
	{
		Uart3RedefineTimer=0;
		MX_USART3_UART_Init();
		HAL_UART_Receive_DMA(&huart3, USART_ARR3_RX,250);
		HAL_GPIO_WritePin(HMICON_GPIO_Port,HMICON_Pin,GPIO_PIN_RESET);
	}
	if(Uart4RedefineTimer>5)
	{
		Uart4RedefineTimer=0;
		MX_USART6_UART_Init();
		HAL_UART_Receive_DMA(&huart6, USART_ARR4_RX,250);
	}
}
void HAL_UART_RxCpltCallback(UART_HandleTypeDef *huart)
{
	if (huart->Instance == USART1)
	{
	  HAL_UART_Receive_DMA(&huart1, USART_ARR1_RX,250);//2 CONTROL COMMUNICATION
	}
	if (huart->Instance == USART2)
	{
	  HAL_UART_Receive_DMA(&huart2, USART_ARR2_RX,250);//MOD1
	}
	if (huart->Instance == USART3)
	{
	  HAL_UART_Receive_DMA(&huart3, USART_ARR3_RX,250);// HMI
	}
	if (huart->Instance == USART6)
	{
	  HAL_UART_Receive_DMA(&huart6, USART_ARR4_RX,250);//WIFI MODULE
	}
}
void HAL_UART_TxCpltCallback(UART_HandleTypeDef *huart)
{
    if (huart->Instance == USART1)
    {
    	//HAL_GPIO_WritePin(MOD1CON_GPIO_Port,MOD1CON_Pin,GPIO_PIN_RESET);
    	USART_ARR1_TX_DataCount=0;
    }
    if (huart->Instance == USART2)
    {
    	HAL_GPIO_WritePin(MOD1CON_GPIO_Port,MOD1CON_Pin,GPIO_PIN_RESET);
    	USART_ARR2_TX_DataCount=0;
    }
    if (huart->Instance == USART3)
    {
    	HAL_GPIO_WritePin(HMICON_GPIO_Port,HMICON_Pin,GPIO_PIN_RESET);
    	USART_ARR3_TX_DataCount=0;
    }
    if (huart->Instance == USART6)
    {
    	//HAL_GPIO_WritePin(MOD1CON_GPIO_Port,MOD1CON_Pin,GPIO_PIN_RESET);
    	USART_ARR4_TX_DataCount=0;
    }
}

void start_adc_conversion(void)
{
	  HAL_NVIC_SetPriorityGrouping(NVIC_PRIORITYGROUP_0);
	  HAL_NVIC_SetPriority(TIM6_DAC_IRQn, 0, 0);
	  HAL_NVIC_EnableIRQ(TIM6_DAC_IRQn);
}
//void HAL_ADC_ConvCpltCallback(ADC_HandleTypeDef* hadc)
//{
//	unsigned char x;
//    if(hadc->Instance == ADC1)
//    {
//        HAL_ADC_Start_DMA(&hadc1, (uint32_t*)ADC1_Buffer, 4);
//
//    	x=0;
//        // ADC1 buffer full
//        // Process Voltage and Temperature here
//        // Example:
////        float vR = (adc1_buf[0] * 3.3f / 4095.0f);  // CH10
////        float vY = (adc1_buf[1] * 3.3f / 4095.0f);  // CH11
////        float vB = (adc1_buf[2] * 3.3f / 4095.0f);  // CH12
////
////        // Temperature (internal sensor)
////        float temp_v = adc1_buf[3] * 3.3f / 4095.0f;
////        float temperature = ((temp_v - 0.76f) / 0.0025f) + 25.0f;
//    }
//
//    if(hadc->Instance == ADC2)
//    {
//    	x=1;
//    	HAL_ADC_Start_DMA(&hadc2, (uint32_t*)ADC2_Buffer, 11);
////        // ADC2 buffer full → CT readings
////        float ct_R = ((adc2_buf[0] * 3.3f / 4095.0f) - 1.65f) / 3.3f * 1000.0f;
////        float ct_Y = ((adc2_buf[1] * 3.3f / 4095.0f) - 1.65f) / 3.3f * 1000.0f;
////        float ct_B = ((adc2_buf[2] * 3.3f / 4095.0f) - 1.65f) / 3.3f * 1000.0f;
//    }
//}


/////////adc dma start


/* USER CODE END 4 */

/**
  * @brief  This function is executed in case of error occurrence.
  * @retval None
  */
void Error_Handler(void)
{
  /* USER CODE BEGIN Error_Handler_Debug */
  /* User can add his own implementation to report the HAL error return state */
  __disable_irq();
  while (1)
  {
  }
  /* USER CODE END Error_Handler_Debug */
}

#ifdef  USE_FULL_ASSERT
/**
  * @brief  Reports the name of the source file and the source line number
  *         where the assert_param error has occurred.
  * @param  file: pointer to the source file name
  * @param  line: assert_param error line source number
  * @retval None
  */
void assert_failed(uint8_t *file, uint32_t line)
{
  /* USER CODE BEGIN 6 */
  /* User can add his own implementation to report the file name and line number,
     ex: printf("Wrong parameters value: file %s on line %d\r\n", file, line) */
  /* USER CODE END 6 */
}
#endif /* USE_FULL_ASSERT */
