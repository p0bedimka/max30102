//
// Created by Pobed on 12.02.2026.
//

#include "max30102.h"
#include "max30102_reg.h"
#include "i2c_dev.h"


uint8_t MAX30102_GetIntFIFOAlFull(MAX30102_t *dev) {
    uint8_t status;
    I2C_ReadBit(dev->I2Cx, dev->address, MAX30102_REG_INT_STATUS_A, MAX30102_NB_INT_A_FULL, &status);
    return status;
}

uint8_t MAX30102_GetIntFIFODataRdy(MAX30102_t *dev) {
    uint8_t status;
    I2C_ReadBit(dev->I2Cx, dev->address, MAX30102_REG_INT_STATUS_A, MAX30102_NB_INT_PPG_RDY, &status);
    return status;
}

uint8_t MAX30102_GetIntALCOVF(MAX30102_t *dev) {
    uint8_t status;
    I2C_ReadBit(dev->I2Cx, dev->address, MAX30102_REG_INT_STATUS_A, MAX30102_NB_INT_ALC_OVF, &status);
    return status;
}

uint8_t MAX30102_GetIntProxInt(MAX30102_t *dev) {
    uint8_t status;
    I2C_ReadBit(dev->I2Cx, dev->address, MAX30102_REG_INT_STATUS_A, MAX30102_NB_INT_PROX_INT, &status);
    return status;
}

uint8_t MAX30102_GetIntPwrRdy(MAX30102_t *dev) {
    uint8_t status;
    I2C_ReadBit(dev->I2Cx, dev->address, MAX30102_REG_INT_STATUS_A, MAX30102_NB_INT_PWR_RDY, &status);
    return status;
}

uint8_t MAX30102_GetInterruptTemperature(MAX30102_t *dev) {
    uint8_t status;
    I2C_ReadBit(dev->I2Cx, dev->address, MAX30102_REG_INT_STATUS_B, MAX30102_NB_INT_TEMP_RDY, &status);
    return status;
}

MAX30102_Status MAX30102_SetIntFIFOAlFull(MAX30102_t *dev, bool enable) {
    return (MAX30102_Status)I2C_WriteBit(dev->I2Cx, dev->address, MAX30102_REG_INT_ENABLE_A, MAX30102_NB_INT_A_FULL, enable);
}

MAX30102_Status MAX30102_SetIntFIFODataRdy(MAX30102_t *dev, bool enable) {
    return (MAX30102_Status)I2C_WriteBit(dev->I2Cx, dev->address, MAX30102_REG_INT_ENABLE_A, MAX30102_NB_INT_PPG_RDY, enable);
}

MAX30102_Status MAX30102_SetIntALCOVF(MAX30102_t *dev, bool enable) {
    return (MAX30102_Status)I2C_WriteBit(dev->I2Cx, dev->address, MAX30102_REG_INT_ENABLE_A, MAX30102_NB_INT_ALC_OVF, enable);
}

MAX30102_Status MAX30102_SetIntProxInt(MAX30102_t *dev, bool enable) {
    return (MAX30102_Status)I2C_WriteBit(dev->I2Cx, dev->address, MAX30102_REG_INT_ENABLE_A, MAX30102_NB_INT_PROX_INT, enable);
}

uint8_t MAX30102_GetFIFOWritePtr(MAX30102_t *dev) {
    uint8_t wr;
    I2C_ReadByte(dev->I2Cx, dev->address, MAX30102_REG_FIFO_WD_PTR, &wr);
    return wr;
}

MAX30102_Status MAX30102_SetFIFOWritePtr(MAX30102_t *dev, uint8_t value) {
    return (MAX30102_Status)I2C_WriteByte(dev->I2Cx, dev->address, MAX30102_REG_FIFO_WD_PTR, value);
}

uint8_t MAX30102_GetFIFOCountOverflow(MAX30102_t *dev) {
    uint8_t cnt_ovf;
    I2C_ReadByte(dev->I2Cx, dev->address, MAX30102_REG_FIFO_OVF_CNT, &cnt_ovf);
    return cnt_ovf;
}

MAX30102_Status MAX30102_SetFIFOCountOverflow(MAX30102_t *dev, uint8_t value) {
    return (MAX30102_Status)I2C_WriteByte(dev->I2Cx, dev->address, MAX30102_REG_FIFO_OVF_CNT, value);
}

uint8_t MAX30102_GetFIFOReadPtr(MAX30102_t *dev) {
    uint8_t rd;
    I2C_ReadByte(dev->I2Cx, dev->address, MAX30102_REG_FIFO_RD_PTR, &rd);
    return rd;
}

MAX30102_Status MAX30102_SetFIFOReadPtr(MAX30102_t *dev, uint8_t value) {
    return (MAX30102_Status)I2C_WriteByte(dev->I2Cx, dev->address, MAX30102_REG_FIFO_RD_PTR, value);
}

MAX30102_Status MAX30102_SetInterruptTemperature(MAX30102_t *dev, bool enable) {
    return (MAX30102_Status)I2C_WriteBit(dev->I2Cx, dev->address, MAX30102_REG_INT_ENABLE_B, MAX30102_NB_INT_TEMP_RDY, enable);
}

MAX30102_SMP_AVE MAX30102_GetFIFOConfigSmpAve(MAX30102_t *dev) {
    uint8_t smp_ave;
    I2C_ReadBits(dev->I2Cx, dev->address, MAX30102_REG_FIFO_CONFIG, MAX30102_SB_SMP_AVE, MAX30102_CB_SMP_AVE,  &smp_ave);
    return (MAX30102_SMP_AVE)smp_ave;
}


MAX30102_Status MAX30102_SetFIFOConfigSmpAve(MAX30102_t *dev, MAX30102_SMP_AVE smp_ave) {
    return (MAX30102_Status)I2C_WriteBits(dev->I2Cx, dev->address, MAX30102_REG_FIFO_CONFIG, MAX30102_SB_SMP_AVE, MAX30102_CB_SMP_AVE,  smp_ave);
}

uint8_t MAX30102_GetFIFOConfigRolFull(MAX30102_t *dev) {
    uint8_t status;
    I2C_ReadBit(dev->I2Cx, dev->address, MAX30102_REG_FIFO_CONFIG, MAX30102_NB_FIFO_ROLLOVER_EN, &status);
    return status;
}

MAX30102_Status MAX30102_SetFIFOConfigRolFull(MAX30102_t *dev, uint8_t status) {
    return (MAX30102_Status)I2C_WriteBit(dev->I2Cx, dev->address, MAX30102_REG_FIFO_CONFIG, MAX30102_NB_FIFO_ROLLOVER_EN, status);
}

MAX30102_Status MAX30102_SetShutdownControl(MAX30102_t *dev, bool enable) {
    return (MAX30102_Status)I2C_WriteBit(dev->I2Cx, dev->address, MAX30102_REG_MODE_CONFIG, MAX30102_NB_SHDN, enable);
}

MAX30102_Status MAX30102_Reset(MAX30102_t *dev) {
    return (MAX30102_Status)I2C_WriteBit(dev->I2Cx, dev->address, MAX30102_REG_MODE_CONFIG, MAX30102_NB_RESET, 1);
}

MAX30102_Mode_t MAX30102_GetMode(MAX30102_t *dev) {
    uint8_t mode;
    I2C_ReadBits(dev->I2Cx, dev->address, MAX30102_REG_MODE_CONFIG, MAX30102_SB_MODE, MAX30102_CB_MODE, &mode);
    return (MAX30102_Mode_t)mode;
}

MAX30102_Status MAX30102_SetMode(MAX30102_t *dev, MAX30102_Mode_t mode) {
    MAX30102_Status status = (MAX30102_Status)I2C_WriteBits(dev->I2Cx, dev->address, MAX30102_REG_MODE_CONFIG, MAX30102_SB_MODE, MAX30102_CB_MODE, (uint8_t) mode);
    if (status == MAX30102_SUCCESS) {
        switch (mode) {
            case MAX30102_MODE_HRONLY:
                dev->active_leds = 1;
                break;
            case MAX30102_MODE_SPO2_HR:
                dev->active_leds = 2;
                break;
            default:
                dev->active_leds = 0;
                break;
        }
    }
    return status;
}

ADCRange MAX30102_GetSPO2Range(MAX30102_t *dev) {
    uint8_t range;
    I2C_ReadBits(dev->I2Cx, dev->address, MAX30102_REG_MODE_CONFIG, MAX30102_SB_MODE, MAX30102_CB_MODE, &range);
    return (ADCRange)range;
}

MAX30102_Status MAX30102_SetSPO2Range(MAX30102_t *dev, ADCRange range) {
    return (MAX30102_Status)I2C_WriteBits(dev->I2Cx, dev->address, MAX30102_REG_SPO2_CONFIG, MAX30102_SB_SPO2_ADC_RG, MAX30102_CB_SPO2_ADC_RG,  (uint8_t)range);
}

ADCRange MAX30102_GetSPO2SampleRate(MAX30102_t *dev) {
    uint8_t sr;
    I2C_ReadBits(dev->I2Cx, dev->address, MAX30102_REG_SPO2_CONFIG, MAX30102_SB_SPO2_SR, MAX30102_CB_SPO2_SR,  &sr);
    return (ADCRange)sr;
}

MAX30102_Status MAX30102_SetSPO2SampleRate(MAX30102_t *dev, SampleRate sr) {
    return (MAX30102_Status)I2C_WriteBits(dev->I2Cx, dev->address, MAX30102_REG_SPO2_CONFIG, MAX30102_SB_SPO2_SR, MAX30102_CB_SPO2_SR,  (uint8_t)sr);
}

ADCRange MAX30102_GetLedPulseWidth(MAX30102_t *dev) {
    uint8_t pw;
    I2C_ReadBits(dev->I2Cx, dev->address, MAX30102_REG_SPO2_CONFIG, MAX30102_SB_LED_PW, MAX30102_CB_LED_PW,  &pw);
    return (ADCRange)pw;
}

MAX30102_Status MAX30102_SetLedPulseWidth(MAX30102_t *dev, LedPulseWidth pw) {
    return (MAX30102_Status)I2C_WriteBits(dev->I2Cx, dev->address, MAX30102_REG_SPO2_CONFIG, MAX30102_SB_LED_PW, MAX30102_CB_LED_PW,  (uint8_t)pw);
}

uint8_t MAX30102_GetLedRedPulseAmplitude(MAX30102_t *dev) {
    uint8_t amplitude;
    I2C_ReadByte(dev->I2Cx, dev->address, MAX30102_REG_LED_RED_PA, &amplitude);
    return amplitude;
}

MAX30102_Status MAX30102_SetLedRedPulseAmplitude(MAX30102_t *dev, uint8_t amplitude) {
    return (MAX30102_Status)I2C_WriteByte(dev->I2Cx, dev->address, MAX30102_REG_LED_RED_PA, amplitude);
}

uint8_t MAX30102_GetLedIrPulseAmplitude(MAX30102_t *dev) {
    uint8_t amplitude;
    I2C_ReadByte(dev->I2Cx, dev->address, MAX30102_REG_LED_IR_PA, &amplitude);
    return amplitude;
}

MAX30102_Status MAX30102_SetLedIrPulseAmplitude(MAX30102_t *dev, uint8_t amplitude) {
    return (MAX30102_Status)I2C_WriteByte(dev->I2Cx, dev->address, MAX30102_REG_LED_IR_PA, amplitude);
}

uint8_t MAX30102_GetProximityModeLedPulseAmplitude(MAX30102_t *dev) {
    uint8_t amplitude;
    I2C_ReadByte(dev->I2Cx, dev->address, MAX30102_REG_PROX_MODE_LED_PA, &amplitude);
    return amplitude;
}

MAX30102_Status MAX30102_SetProximityModeLedPulseAmplitude(MAX30102_t *dev, uint8_t amplitude) {
    return (MAX30102_Status)I2C_WriteByte(dev->I2Cx, dev->address, MAX30102_REG_PROX_MODE_LED_PA, amplitude);
}

SlotSetting MAX30102_GetSlot1Setting(MAX30102_t *dev) {
    uint8_t setting;
    I2C_ReadBits(dev->I2Cx, dev->address, MAX30102_REG_MULTI_LED_CTRL_1AND2, MAX30102_SB_SLOT1, MAX30102_CB_SLOT1, &setting);
    return (SlotSetting)setting;
}

MAX30102_Status MAX30102_SetSlot1Setting(MAX30102_t *dev, SlotSetting setting) {
    return (MAX30102_Status)I2C_WriteBits(dev->I2Cx, dev->address, MAX30102_REG_MULTI_LED_CTRL_1AND2, MAX30102_SB_SLOT1, MAX30102_CB_SLOT1, setting);
}

SlotSetting MAX30102_GetSlot2Setting(MAX30102_t *dev) {
    uint8_t setting;
    I2C_ReadBits(dev->I2Cx, dev->address, MAX30102_REG_MULTI_LED_CTRL_1AND2, MAX30102_SB_SLOT2, MAX30102_CB_SLOT2, &setting);
    return (SlotSetting)setting;
}

MAX30102_Status MAX30102_SetSlot2Setting(MAX30102_t *dev, SlotSetting setting) {
    return (MAX30102_Status)I2C_WriteBits(dev->I2Cx, dev->address, MAX30102_REG_MULTI_LED_CTRL_1AND2, MAX30102_SB_SLOT2, MAX30102_CB_SLOT2, setting);
}

// REG_MULTI_LED_CTRL_3AND4
SlotSetting MAX30102_GetSlot3Setting(MAX30102_t *dev) {
    uint8_t setting;
    I2C_ReadBits(dev->I2Cx, dev->address, MAX30102_REG_MULTI_LED_CTRL_3AND4, MAX30102_SB_SLOT3, MAX30102_CB_SLOT3, &setting);
    return (SlotSetting)setting;
}

MAX30102_Status MAX30102_SetSlot3Setting(MAX30102_t *dev, SlotSetting setting) {
    return (MAX30102_Status)I2C_WriteBits(dev->I2Cx, dev->address, MAX30102_REG_MULTI_LED_CTRL_3AND4, MAX30102_SB_SLOT3, MAX30102_CB_SLOT3, setting);
}

SlotSetting MAX30102_GetSlot4Setting(MAX30102_t *dev) {
    uint8_t setting;
    I2C_ReadBits(dev->I2Cx, dev->address, MAX30102_REG_MULTI_LED_CTRL_3AND4, MAX30102_SB_SLOT4, MAX30102_CB_SLOT4, &setting);
    return (SlotSetting)setting;
}

MAX30102_Status MAX30102_SetSlot4Setting(MAX30102_t *dev, SlotSetting setting) {
    return (MAX30102_Status)I2C_WriteBits(dev->I2Cx, dev->address, MAX30102_REG_MULTI_LED_CTRL_3AND4, MAX30102_SB_SLOT4, MAX30102_CB_SLOT4, setting);
}

uint8_t MAX30102_GetDieTempInteger(MAX30102_t *dev) {
    uint8_t temperature;
    I2C_ReadByte(dev->I2Cx, dev->address, MAX30102_REG_TEMPERATURE_DATA_INT, &temperature);
    return temperature;
}

uint8_t MAX30102_GetDieTempFraction(MAX30102_t *dev) {
    uint8_t frac;
    I2C_ReadBits(dev->I2Cx, dev->address, MAX30102_REG_TEMPERATURE_DATA_FRAC, MAX30102_SB_TEMP_FRAC, MAX30102_CB_TEMP_FRAC, &frac);
    return frac;
}

uint8_t MAX30102_GetDieTempConfig(MAX30102_t *dev) {
    uint8_t status;
    I2C_ReadBit(dev->I2Cx, dev->address, MAX30102_REG_TEMP_CONFIG, MAX30102_NB_TEMP_EN, &status);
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

bool MAX30102_ReadFIFOData(MAX30102_t *dev) {
    const uint8_t rd_ptr = MAX30102_GetFIFOReadPtr(dev);
    const uint8_t wr_ptr = MAX30102_GetFIFOWritePtr(dev);

    const uint16_t cnt_samples = wr_ptr - rd_ptr;

    if (cnt_samples > 0) {
        MAX30102_SetFIFOReadPtr(dev, (wr_ptr - 2));

        uint8_t temp_data[6];

        I2C_ReadBytes(dev->I2Cx, dev->address, MAX30102_REG_FIFO_DATA, dev->active_leds * 3, temp_data);
        dev->record.red = (((uint32_t)temp_data[0]) << 16 | ((uint32_t)temp_data[1]) << 8 | temp_data[2]) & 0x3FFFF;
        dev->record.ir = (((uint32_t)temp_data[3]) << 16 | ((uint32_t)temp_data[4]) << 8 | temp_data[5]) & 0x3FFFF;
    }

    return (bool)cnt_samples;
}

uint32_t MAX30102_GetRed(MAX30102_t *dev) {
    return dev->record.red;
}

uint32_t MAX30102_GetIR(MAX30102_t *dev) {
    return dev->record.ir;
}
