//
// Created by Pobed on 12.02.2026.
//

#ifndef I2C_DEV_H
#define I2C_DEV_H

#include "main.h"

HAL_StatusTypeDef I2C_ReadBit(I2C_HandleTypeDef *I2Cx, uint8_t addr, uint8_t reg, uint8_t num_bit, uint8_t *bit);

HAL_StatusTypeDef I2C_ReadBits(I2C_HandleTypeDef *I2Cx, uint8_t addr, uint8_t reg, uint8_t bit_start,  uint8_t length, uint8_t *bit);

HAL_StatusTypeDef I2C_WriteBit(I2C_HandleTypeDef *I2Cx, uint8_t addr, uint8_t reg, uint8_t num_bit, uint8_t bit);

HAL_StatusTypeDef I2C_WriteBits(I2C_HandleTypeDef *I2Cx, uint8_t addr, uint8_t reg, uint8_t bit_start,  uint8_t length, uint8_t bit);

HAL_StatusTypeDef I2C_ReadByte(I2C_HandleTypeDef *I2Cx, uint8_t adders, uint8_t reg, uint8_t *byte);

HAL_StatusTypeDef I2C_WriteByte(I2C_HandleTypeDef *I2Cx, uint8_t adders, uint8_t reg, uint8_t byte);

HAL_StatusTypeDef I2C_ReadBytes(I2C_HandleTypeDef *I2Cx, uint8_t adders, uint8_t reg, uint8_t length, uint8_t *bytes);

HAL_StatusTypeDef I2C_WriteBytes(I2C_HandleTypeDef *I2Cx, uint8_t adders, uint8_t reg, uint8_t length, uint8_t *bytes);

#endif