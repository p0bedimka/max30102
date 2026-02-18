//
// Created by Pobed on 12.02.2026.
//

#ifndef MAX30102_H
#define MAX30102_H

#include "main.h"

#include <stdbool.h>

#define MAX30102_I2C_ADDRESS                    0x57

typedef enum {
    MAX30102_SUCCESS  = 0x00U,
    MAX30102_FAILED   = 0x01U,
    MAX30102_BUSY     = 0x02U,
    MAX30102_TIMEOUT  = 0x03U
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

// REG_INTERRUPT_ENABLE_2
MAX30102_Status MAX30102_SetInterruptTemperature(MAX30102_t *dev, bool enable);

void MAX30102_ResetFIFO(MAX30102_t *dev);

uint8_t MAX30102_GetFIFOCount(MAX30102_t *dev);

uint8_t MAX30102_GetFIFOCounterOverflow(MAX30102_t *dev);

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
