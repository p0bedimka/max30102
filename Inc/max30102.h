//
// Created by Pobed on 12.02.2026.
//

#ifndef MAX30102_H
#define MAX30102_H

#include "main.h"

#include <stdbool.h>

#define MAX30102_I2C_ADDRESS                    0x57

typedef enum {
    MAX30102_SUCCESS = 0x00U,
    MAX30102_FAILED  = 0x01U,
    MAX30102_BUSY    = 0x02U,
    MAX30102_TIMEOUT = 0x03U
} MAX30102_Status;

typedef struct {
    I2C_HandleTypeDef *I2Cx;
    uint8_t address;
} MAX30102_t;

// REG_INTERRUPT_STATUS_1
uint8_t MAX30102_GetIntFIFOAlFull(MAX30102_t *dev);

uint8_t MAX30102_GetIntFIFODataRdy(MAX30102_t *dev);

uint8_t MAX30102_GetIntALCOVF(MAX30102_t *dev);

uint8_t MAX30102_GetIntProxInt(MAX30102_t *dev);

uint8_t MAX30102_GetIntPwrRdy(MAX30102_t *dev);

// REG_INTERRUPT_STATUS_2
uint8_t MAX30102_GetInterruptTemperature(MAX30102_t *dev);

// REG_INTERRUPT_ENABLE_1
MAX30102_Status MAX30102_SetIntFIFOAlFull(MAX30102_t *dev, bool enable);

MAX30102_Status MAX30102_SetIntFIFODataRdy(MAX30102_t *dev, bool enable);

MAX30102_Status MAX30102_SetIntALCOVF(MAX30102_t *dev, bool status);

MAX30102_Status MAX30102_SetIntProxInt(MAX30102_t *dev, bool status);

// REG_FIFO_WRITE_POINTER
uint8_t MAX30102_GetFIFOWritePtr(MAX30102_t *dev);

MAX30102_Status MAX30102_SetFIFOWritePtr(MAX30102_t *dev, uint8_t value);

// REG_FIFO_OVERFLOW_COUNTER
uint8_t MAX30102_GetFIFOCountOverflow(MAX30102_t *dev);

MAX30102_Status MAX30102_SetFIFOCountOverflow(MAX30102_t *dev, uint8_t value);

// REG_FIFO_READ_POINTER
uint8_t MAX30102_GetFIFOReadPtr(MAX30102_t *dev);

MAX30102_Status MAX30102_SetFIFOReadPtr(MAX30102_t *dev, uint8_t value);

// REG_INTERRUPT_ENABLE_2
MAX30102_Status MAX30102_SetInterruptTemperature(MAX30102_t *dev, bool enable);

// REG_FIFO_CONFIG
typedef enum {
    MAX30102_SMP_AVE_1  = 0x0,
    MAX30102_SMP_AVE_2  = 0x1,
    MAX30102_SMP_AVE_4  = 0x2,
    MAX30102_SMP_AVE_8  = 0x3,
    MAX30102_SMP_AVE_16 = 0x4,
    MAX30102_SMP_AVE_32 = 0x5
} MAX30102_SMP_AVE;

MAX30102_SMP_AVE MAX30102_GetFIFOConfigSmpAve(MAX30102_t *dev);

MAX30102_Status MAX30102_SetFIFOConfigSmpAve(MAX30102_t *dev, MAX30102_SMP_AVE smp_ave);

uint8_t MAX30102_GetFIFOConfigRolFull(MAX30102_t *dev);

MAX30102_Status MAX30102_SetFIFOConfigRolFull(MAX30102_t *dev, uint8_t status);

typedef enum {
    MAX30102_FIFO_A_FULL_0  = 0x0,
    MAX30102_FIFO_A_FULL_1  = 0x1,
    MAX30102_FIFO_A_FULL_2  = 0x2,
    MAX30102_FIFO_A_FULL_3  = 0x3,
    MAX30102_FIFO_A_FULL_4  = 0x4,
    MAX30102_FIFO_A_FULL_5  = 0x5,
    MAX30102_FIFO_A_FULL_6  = 0x6,
    MAX30102_FIFO_A_FULL_7  = 0x7,
    MAX30102_FIFO_A_FULL_8  = 0x8,
    MAX30102_FIFO_A_FULL_9  = 0x9,
    MAX30102_FIFO_A_FULL_10 = 0xA,
    MAX30102_FIFO_A_FULL_11 = 0xB,
    MAX30102_FIFO_A_FULL_12 = 0xC,
    MAX30102_FIFO_A_FULL_13 = 0xD,
    MAX30102_FIFO_A_FULL_14 = 0xE,
    MAX30102_FIFO_A_FULL_15 = 0xF
} MAX30102_FIFO_A_FULL;

MAX30102_FIFO_A_FULL MAX30102_GetFIFOConfigAlFull(MAX30102_t *dev);

MAX30102_Status MAX30102_SetFIFOConfigAlFull(MAX30102_t *dev, MAX30102_FIFO_A_FULL value);

// REG_MODE_CONFIGURATION
MAX30102_Status MAX30102_SetShutdownControl(MAX30102_t *dev, bool enable);

MAX30102_Status MAX30102_Reset(MAX30102_t *dev);

typedef enum {
    MAX30102_MODE_HRONLY  = 0x02,
    MAX30102_MODE_SPO2_HR = 0x03,
    MAX30102_MODE_MULTI   = 0x07
} MAX30102_Mode_t;

MAX30102_Mode_t MAX30102_GetMode(MAX30102_t *dev);

MAX30102_Status MAX30102_SetMode(MAX30102_t *dev, MAX30102_Mode_t mode);

// REG_TEMPERATURE_DATA_INT
uint8_t MAX30102_GetDieTempInteger(MAX30102_t *dev);

// REG_TEMPERATURE_DATA_FRAC
uint8_t MAX30102_GetDieTempFraction(MAX30102_t *dev);

// REG_TEMP_CONFIG
uint8_t MAX30102_GetDieTempConfig(MAX30102_t *dev);

// REG_PROX_INT_THRESH
uint8_t MAX30102_GetProximityInterruptThreshold(MAX30102_t *dev);

MAX30102_Status MAX30102_SetProximityInterruptThreshold(MAX30102_t *dev, uint8_t threshold);

// REG_REVISION_ID
uint8_t MAX30102_GetRevisionID(MAX30102_t *dev);

// REG_PART_ID
uint8_t MAX30102_GetPartID(MAX30102_t *dev);

#endif
