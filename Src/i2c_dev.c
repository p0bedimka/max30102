//
// Created by Pobed on 12.02.2026.
//

#include "i2c_dev.h"

static void print_bits(uint8_t num);

HAL_StatusTypeDef I2C_ReadBit(I2C_HandleTypeDef *I2Cx, uint8_t addr, uint8_t reg, uint8_t bit_num, uint8_t *bit) {
    uint8_t b;
    HAL_StatusTypeDef status = HAL_I2C_Mem_Read(I2Cx, ((addr << 1) | 1), reg, 1, &b, 1, 10);
    if (status == HAL_OK)
        *bit = b & (1 << bit_num);
    return status;
}

inline HAL_StatusTypeDef I2C_ReadBits(I2C_HandleTypeDef *I2Cx, uint8_t addr, uint8_t reg, uint8_t bit_start, uint8_t length, uint8_t *bit) {
    uint8_t b;
    HAL_StatusTypeDef status = HAL_I2C_Mem_Read(I2Cx, ((addr << 1) | 1), reg, 1, &b, 1, HAL_MAX_DELAY);
    if (status == HAL_OK) {
        uint8_t mask = ((1 << length) - 1) << (bit_start - length + 1);
        b &= mask;
        b >>= (bit_start - length + 1);
        *bit = b;
    }
    return status;
}

HAL_StatusTypeDef I2C_WriteBit(I2C_HandleTypeDef *I2Cx, uint8_t addr, uint8_t reg, uint8_t bit_num, uint8_t bit) {
    uint8_t b;
    HAL_StatusTypeDef status = HAL_I2C_Mem_Read(I2Cx, ((addr << 1) | 1), reg, 1, &b, 1, 10);
    if (status == HAL_OK) {
        b = (bit != 0) ? (b | (1 << bit_num)) : (b & ~(1 << bit_num));
        status = HAL_I2C_Mem_Write(I2Cx, (addr << 1), reg, 1, &b, 1, 10);
    }
    return status;
}

inline HAL_StatusTypeDef I2C_WriteBits(I2C_HandleTypeDef *I2Cx, uint8_t addr, uint8_t reg, uint8_t bit_start, uint8_t length, uint8_t bit) {
    uint8_t b;
    HAL_StatusTypeDef status = HAL_I2C_Mem_Read(I2Cx, ((addr << 1) | 1), reg, 1, &b, 1, HAL_MAX_DELAY);
    if (status == HAL_OK) {
        uint8_t mask = ((1 << length) - 1) << (bit_start - length + 1);
        bit <<= (bit_start - length + 1);
        bit &= mask;
        b &= ~(mask);
        b |= bit;
        status = HAL_I2C_Mem_Write(I2Cx, (addr << 1), reg, 1, &b, 1, HAL_MAX_DELAY);
    }
    return status;
}

HAL_StatusTypeDef I2C_ReadByte(I2C_HandleTypeDef *I2Cx, uint8_t addr, uint8_t reg, uint8_t *byte) {
    return HAL_I2C_Mem_Read(I2Cx, ((addr << 1) | 1), reg, I2C_MEMADD_SIZE_8BIT, byte, 1, 10);
}

HAL_StatusTypeDef I2C_WriteByte(I2C_HandleTypeDef *I2Cx, uint8_t addr, uint8_t reg, uint8_t byte) {
    return HAL_I2C_Mem_Write(I2Cx, (addr << 1), reg, I2C_MEMADD_SIZE_8BIT, &byte, 1, 10);
}

HAL_StatusTypeDef I2C_ReadBytes(I2C_HandleTypeDef *I2Cx, uint8_t addr, uint8_t reg, uint8_t length, uint8_t *bytes) {
    return HAL_I2C_Mem_Read(I2Cx, ((addr << 1) | 1), reg, I2C_MEMADD_SIZE_8BIT, bytes, length, 10);
}

HAL_StatusTypeDef I2C_WriteBytes(I2C_HandleTypeDef *I2Cx, uint8_t addr, uint8_t reg, uint8_t length, uint8_t *bytes) {
    return HAL_I2C_Mem_Write(I2Cx, (addr << 1), reg, I2C_MEMADD_SIZE_8BIT, bytes, length, 10);
}

static void print_bits(uint8_t num) {
    for (int8_t i = 7; i >= 0; --i) {
        const uint8_t bit = (num >> i) & 1;
        printf("%u", bit);
    }
    printf("\r\n");
}
