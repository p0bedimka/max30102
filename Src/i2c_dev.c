//
// Created by Pobed on 12.02.2026.
//

#include "i2c_dev.h"

HAL_StatusTypeDef I2C_ReadBit(I2C_HandleTypeDef *I2Cx, uint8_t addr, uint8_t reg, uint8_t bit_num, uint8_t *p_bin) {
    uint8_t b;
    HAL_StatusTypeDef status = HAL_I2C_Mem_Read(I2Cx, ((addr << 1) | 1), reg, 1, &b, 1, 10);
    if (status == HAL_OK)
        *p_bin = b & (1 << bit_num);
    return status;
}

HAL_StatusTypeDef I2C_WriteBit(I2C_HandleTypeDef *I2Cx, uint8_t addr, uint8_t reg, uint8_t bit_num, uint8_t val_bin) {
    uint8_t b;
    HAL_StatusTypeDef status = HAL_I2C_Mem_Read(I2Cx, ((addr << 1) | 1), reg, 1, &b, 1, 10);
    if (status == HAL_OK) {
        b = (val_bin != 0) ? (b | (1 << bit_num)) : (b & ~(1 << bit_num));
        status = HAL_I2C_Mem_Write(I2Cx, (addr << 1), reg, 1, &b, 1, 10);
    }
    return status;
}

HAL_StatusTypeDef I2C_ReadByte(I2C_HandleTypeDef *I2Cx, uint8_t addr, uint8_t reg, uint8_t *p_byte) {
    return HAL_I2C_Mem_Read(I2Cx, ((addr << 1) | 1), reg, I2C_MEMADD_SIZE_8BIT, p_byte, 1, 10);
}

HAL_StatusTypeDef I2C_WriteByte(I2C_HandleTypeDef *I2Cx, uint8_t addr, uint8_t reg, uint8_t val_byte) {
    return HAL_I2C_Mem_Write(I2Cx, (addr << 1), reg, I2C_MEMADD_SIZE_8BIT, &val_byte, 1, 10);
}
