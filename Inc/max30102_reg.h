//
// Created by Pobed on 12.02.2026.
//

#ifndef MAX30102_REG_H
#define MAX30102_REG_H

// Interrupt status register (RO)
#define MAX30102_REG_INT_STATUS_A               0x00

// Interrupt enable register E1
#define MAX30102_REG_INT_ENABLE_A               0x02
#define MAX30102_NB_INT_PWR_RDY                 0
#define MAX30102_NB_INT_PROX_INT                4
#define MAX30102_NB_INT_ALC_OVF                 5
#define MAX30102_NB_INT_PPG_RDY                 6
#define MAX30102_NB_INT_A_FULL                  7

// Interrupt status register (R1)
#define MAX30102_REG_INT_STATUS_B               0x01

// Interrupt enable register E2
#define MAX30102_REG_INT_ENABLE_B               0x03
#define MAX30102_NB_INT_TEMP_RDY                1

// FIFO data registers
#define MAX30102_REG_FIFO_RD_PTR                0x04
#define MAX30102_SB_FIFO_RD_PTR                 4                                                       // Starting data byte (MSB)
#define MAX30102_FB_FIFO_RD_PTR                 0                                                       // Final data byte (MSB)
#define MAX30102_СB_FIFO_RD_PTR                 (MAX30102_SB_FIFO_RD_PTR - MAX30102_FB_FIFO_RD_PTR + 1) // Count of bytes of data
#define MAX30102_REG_FIFO_OVF_CNT               0x05
#define MAX30102_SB_FIFO_OVF_CNT                4
#define MAX30102_FB_FIFO_OVF_CNT                0
#define MAX30102_CB_FIFO_OVF_CNT                (MAX30102_SB_FIFO_OVF_CNT - MAX30102_FB_FIFO_OVF_CNT + 1)
#define MAX30102_REG_FIFO_WD_PTR                0x06
#define MAX30102_SB_FIFO_WD_PTR                 4
#define MAX30102_FB_FIFO_WD_PTR                 0
#define MAX30102_CB_FIFO_WD_PTR                 (MAX30102_SB_FIFO_WD_PTR - MAX30102_FB_FIFO_WD_PTR + 1)
#define MAX30102_REG_FIFO_DATA                  0x07

//FIFO config registers
#define MAX30102_REG_FIFO_CONFIG                0x08
#define MAX30102_SB_SMP_AVE                     7
#define MAX30102_FB_SMP_AVE                     5
#define MAX30102_CB_SMP_AVE                     (MAX30102_SB_SMP_AVE - MAX30102_FB_SMP_AVE + 1)
#define MAX30102_NB_FIFO_ROLLOVER_EN			4
#define MAX30102_SB_FIFO_A_FULL                 3
#define MAX30102_FB_FIFO_A_FULL			        0
#define MAX30102_CB_FIFO_A_FULL				    (MAX30102_SB_FIFO_A_FULL - MAX30102_FB_FIFO_A_FULL + 1)

// Mode Configuration register
#define MAX30102_REG_MODE_CONFIG                0x09
#define MAX30102_NB_SHDN                        7
#define MAX30102_NB_RESET                       6
#define MAX30102_SB_MODE                        2
#define MAX30102_FB_MODE                        0
#define MAX30102_CB_MODE                        (MAX30102_SB_MODE - MAX30102_FB_MODE + 1)

// SpO2 Configuration register
// Check tables 8 and 9, p19 of the MAX30102 datasheet to see the permissible
// combinations of sampling rates and pulse widths
#define MAX30102_REG_SPO2_CONFIG                0x0A
#define MAX30102_SB_SPO2_ADC_RG				    6
#define MAX30102_FB_SPO2_ADC_RG				    5
#define MAX30102_CB_SPO2_ADC_RG				    (MAX30102_SB_SPO2_ADC_RG - MAX30102_FB_SPO2_ADC_RG + 1)
#define MAX30102_SB_SPO2_SR                     4
#define MAX30102_FB_SPO2_SR                     2
#define MAX30102_CB_SPO2_SR                     (MAX30102_SB_SPO2_SR - MAX30102_FB_SPO2_SR + 1)
#define MAX30102_SB_LED_PW                      1
#define MAX30102_FB_LED_PW                      0
#define MAX30102_CB_LED_PW                      (MAX30102_SB_LED_PW - MAX30102_FB_LED_PW + 1)

// LED Configuration registers
#define MAX30102_REG_LED_RED_PA          		0x0C
#define MAX30102_REG_LED_IR_PA           		0x0D

#define MAX30102_REG_PROX_MODE_LED_PA           0x10

// Multi LED Mode Control registers, refer page 21 of datasheet
#define MAX30102_REG_MULTI_LED_CTRL_1AND2		0x11
#define MAX30102_SB_SLOT2                       6
#define MAX30102_FB_SLOT2                       4
#define MAX30102_CB_SLOT2                       (MAX30102_SB_SLOT2 - MAX30102_FB_SLOT2 + 1)
#define MAX30102_SB_SLOT1                       2
#define MAX30102_FB_SLOT1                       0
#define MAX30102_CB_SLOT1                       (MAX30102_SB_SLOT1 - MAX30102_FB_SLOT1 + 1)
#define MAX30102_REG_MULTI_LED_CTRL_3AND4		0x12
#define MAX30102_SB_SLOT4                       6
#define MAX30102_FB_SLOT4                       4
#define MAX30102_CB_SLOT4                       (MAX30102_SB_SLOT4 - MAX30102_FB_SLOT4 + 1)
#define MAX30102_SB_SLOT3                       2
#define MAX30102_FB_SLOT3                       0
#define MAX30102_CB_SLOT3                       (MAX30102_SB_SLOT4 - MAX30102_FB_SLOT4 + 1)

// Temperature integer part register
#define MAX30102_REG_TEMPERATURE_DATA_INT       0x1F
// Temperature fractional part register
#define MAX30102_REG_TEMPERATURE_DATA_FRAC      0x20
#define MAX30102_SB_TEMP_FRAC                   3
#define MAX30102_FB_TEMP_FRAC                   0
#define MAX30102_CB_TEMP_FRAC                   (MAX30102_SB_TEMP_FRAC - MAX30102_FB_TEMP_FRAC + 1)

//Temperature emable
#define MAX30102_REG_TEMP_CONFIG				0x21
#define MAX30102_NB_TEMP_EN						0

#define MAX30102_REG_PROX_INT_THRESH            0x30

// Revision ID register (RO)
#define MAX30102_REG_REVISION_ID                0xFE
// Part ID register
#define MAX30102_REG_PART_ID                    0xFF

#endif