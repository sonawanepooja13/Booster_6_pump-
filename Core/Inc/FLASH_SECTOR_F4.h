#ifndef FLASH_SECTOR_F4_H
#define FLASH_SECTOR_F4_H

#include "stm32f4xx_hal.h"

uint32_t Flash_Write_Data(uint32_t StartAddress, uint32_t *Data, uint16_t numberOfWords);
void Flash_Read_Data(uint32_t StartAddress, uint32_t *RxBuf, uint16_t numberOfWords);
void Flash_Write_NUM(uint32_t StartAddress, float Num);
float Flash_Read_NUM(uint32_t StartAddress);

#endif
