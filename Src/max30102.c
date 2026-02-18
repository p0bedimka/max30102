//
// Created by Pobed on 12.02.2026.
//

#include "max30102.h"
#include "max30102_reg.h"
#include "i2c_dev.h"


uint8_t MAX30102_GetIntFIFOAlFull(MAX30102_t *dev) {
    uint8_t status;
    I2C_ReadBit(dev->I2Cx, dev->address, MAX30102_REG_INTERRUPT_STATUS_A, MAX30102_INT_A_FULL, &status);
    return status;
}

uint8_t MAX30102_GetIntFIFODataRdy(MAX30102_t *dev) {
    uint8_t status;
    I2C_ReadBit(dev->I2Cx, dev->address, MAX30102_REG_INTERRUPT_STATUS_A, MAX30102_INT_PPG_RDY, &status);
    return status;
}

uint8_t MAX30102_GetIntALCOVF(MAX30102_t *dev) {
    uint8_t status;
    I2C_ReadBit(dev->I2Cx, dev->address, MAX30102_REG_INTERRUPT_STATUS_A, MAX30102_INT_ALC_OVF, &status);
    return status;
}

uint8_t MAX30102_GetIntProxInt(MAX30102_t *dev) {
    uint8_t status;
    I2C_ReadBit(dev->I2Cx, dev->address, MAX30102_REG_INTERRUPT_STATUS_A, MAX30102_INT_PROX_INT, &status);
    return status;
}

uint8_t MAX30102_GetIntPwrRdy(MAX30102_t *dev) {
    uint8_t status;
    I2C_ReadBit(dev->I2Cx, dev->address, MAX30102_REG_INTERRUPT_STATUS_A, MAX30102_INT_PWR_RDY, &status);
    return status;
}

uint8_t MAX30102_GetInterruptTemperature(MAX30102_t *dev) {
    uint8_t status;
    I2C_ReadBit(dev->I2Cx, dev->address, MAX30102_REG_INTERRUPT_STATUS_B, MAX30102_INT_TEMP_RDY, &status);
    return status;
}

MAX30102_Status MAX30102_SetIntFIFOAlFull(MAX30102_t *dev, bool enable) {
    return (MAX30102_Status)I2C_WriteBit(dev->I2Cx, dev->address, MAX30102_REG_INTERRUPT_ENABLE_A, MAX30102_INT_A_FULL, enable);
}

MAX30102_Status MAX30102_SetIntFIFODataRdy(MAX30102_t *dev, bool enable) {
    return (MAX30102_Status)I2C_WriteBit(dev->I2Cx, dev->address, MAX30102_REG_INTERRUPT_ENABLE_A, MAX30102_INT_PPG_RDY, enable);
}

MAX30102_Status MAX30102_SetIntALCOVF(MAX30102_t *dev, bool enable) {
    return (MAX30102_Status)I2C_WriteBit(dev->I2Cx, dev->address, MAX30102_REG_INTERRUPT_ENABLE_A, MAX30102_INT_ALC_OVF, enable);
}

MAX30102_Status MAX30102_SetIntProxInt(MAX30102_t *dev, bool enable) {
    return (MAX30102_Status)I2C_WriteBit(dev->I2Cx, dev->address, MAX30102_REG_INTERRUPT_ENABLE_A, MAX30102_INT_PROX_INT, enable);
}

MAX30102_Status MAX30102_SetInterruptTemperature(MAX30102_t *dev, bool enable) {
    return (MAX30102_Status)I2C_WriteBit(dev->I2Cx, dev->address, MAX30102_REG_INTERRUPT_ENABLE_B, MAX30102_INT_TEMP_RDY, enable);
}

uint8_t MAX30102_GetDieTempInteger(MAX30102_t *dev) {
    uint8_t temperature;
    I2C_ReadByte(dev->I2Cx, dev->address, MAX30102_REG_TEMPERATURE_DATA_INT, &temperature);
    return temperature;
}

uint8_t MAX30102_GetDieTempFraction(MAX30102_t *dev) {
    uint8_t frac;
    I2C_ReadBits(dev->I2Cx, dev->address, MAX30102_REG_TEMPERATURE_DATA_FRAC, MAX30102_START_TEMP_FRAC, (MAX30102_START_TEMP_FRAC - MAX30102_STOP_TEMP_FRAC), &frac);
    return frac;
}

uint8_t MAX30102_GetDieTempConfig(MAX30102_t *dev) {
    uint8_t status;
    I2C_ReadBit(dev->I2Cx, dev->address, MAX30102_REG_TEMP_CONFIG, MAX30102_TC_TEMP_EN, &status);
    return status;
}

uint8_t MAX30102_GetProximityInterruptThreshold(MAX30102_t *dev) {
    uint8_t threshold;
    I2C_ReadByte(dev->I2Cx, dev->address, MAX30102_REG_PROX_INT_THRESH, &threshold);
    return threshold;
}

MAX30102_Status MAX30102_SetProximityInterruptThreshold(MAX30102_t *dev, uint8_t threshold) {
    return (MAX30102_Status)I2C_WriteByte(dev->I2Cx, dev->address, MAX30102_REG_PROX_INT_THRESH, threshold);
}

uint8_t MAX30102_GetRevisionID(MAX30102_t *dev) {
    uint8_t revision;
    I2C_ReadByte(dev->I2Cx, dev->address, MAX30102_REG_REVISION_ID, &revision);
    return revision;
}

uint8_t MAX30102_GetPartID(MAX30102_t *dev) {
    uint8_t id;
    I2C_ReadByte(dev->I2Cx, dev->address, MAX30102_REG_PART_ID, &id);
    return id;
}