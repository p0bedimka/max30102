//
// Created by Pobed on 12.02.2026.
//

#ifndef MAX30102_REG_H
#define MAX30102_REG_H

// Interrupt status register (RO)
#define MAX30102_REG_INTERRUPT_STATUS_A         0x00

// Interrupt enable register E1
#define MAX30102_REG_INTERRUPT_ENABLE_A         0x02
#define MAX30102_INT_PWR_RDY                    0
#define MAX30102_INT_PROX_INT                   4
#define MAX30102_INT_ALC_OVF                    5
#define MAX30102_INT_PPG_RDY                    6
#define MAX30102_INT_A_FULL                     7

// Interrupt status register (R1)
#define MAX30102_REG_INTERRUPT_STATUS_B         0x01

// Interrupt enable register E2
#define MAX30102_REG_INTERRUPT_ENABLE_B         0x03
#define MAX30102_INT_TEMP_RDY                   1

// FIFO control and data registers
#define MAX30102_REG_FIFO_WRITE_POINTER         0x04
#define MAX30102_REG_FIFO_OVERFLOW_COUNTER      0x05
#define MAX30102_REG_FIFO_READ_POINTER          0x06
#define MAX30102_REG_FIFO_DATA                  0x07  // Burst read does not autoincrement addr

//FIFO config registers
#define MAX30102_REG_FIFO_CONFIG                0x08
#define MAX30102_FC_FIFO_ROLLOVER_EN			(1 << 4)

typedef enum {
    MAX30102_FC_FIFO_A_FULL_0					= 0x0,
    MAX30102_FC_FIFO_A_FULL_1					= 0x1,
    MAX30102_FC_FIFO_A_FULL_2					= 0x2,
    MAX30102_FC_FIFO_A_FULL_3					= 0x3,
    MAX30102_FC_FIFO_A_FULL_4					= 0x4,
    MAX30102_FC_FIFO_A_FULL_5					= 0x5,
    MAX30102_FC_FIFO_A_FULL_6					= 0x6,
    MAX30102_FC_FIFO_A_FULL_7					= 0x7,
    MAX30102_FC_FIFO_A_FULL_8					= 0x8,
    MAX30102_FC_FIFO_A_FULL_9					= 0x9,
    MAX30102_FC_FIFO_A_FULL_10					= 0xA,
    MAX30102_FC_FIFO_A_FULL_11					= 0xB,
    MAX30102_FC_FIFO_A_FULL_12					= 0xC,
    MAX30102_FC_FIFO_A_FULL_15					= 0xF,
    MAX30102_FC_FIFO_A_FULL_13					= 0xD,
    MAX30102_FC_FIFO_A_FULL_14					= 0xE
} FIFO_A_FULL;

typedef enum {
    MAX30102_SMP_AVE_1							= 0x0,
    MAX30102_SMP_AVE_2							= 0x1,
    MAX30102_SMP_AVE_4							= 0x2,
    MAX30102_SMP_AVE_8							= 0x3,
    MAX30102_SMP_AVE_16							= 0x4,
    MAX30102_SMP_AVE_32							= 0x5
} SampleAverage;

// Mode Configuration register
#define MAX30102_REG_MODE_CONFIGURATION         0x09
#define MAX30102_MC_RESET                       (1 << 6)
#define MAX30102_MC_SHDN                        (1 << 7)

typedef enum {
    MAX30102_MODE_HRONLY    					= 0x02,
    MAX30102_MODE_SPO2_HR   					= 0x03,
    MAX30102_MODE_MULTI   						= 0x07
} MAX30102_Mode_t;

// SpO2 Configuration register
// Check tables 8 and 9, p19 of the MAX30102 datasheet to see the permissible
// combinations of sampling rates and pulse widths
#define MAX30102_REG_SPO2_CONFIGURATION         0x0A

typedef enum {
    MAX30102_ADCRange_2048						= 0x0,
    MAX30102_ADCRange_4096						= 0x1,
    MAX30102_ADCRange_8192						= 0x2,
    MAX30102_ADCRange_16384						= 0x3,
} ADCRange;

typedef enum {
    MAX30102_SAM_PRATE_50HZ      				= 0x00,
    MAX30102_SAM_PRATE_100HZ     				= 0x01,
    MAX30102_SAM_PRATE_200HZ     				= 0x02,
    MAX30102_SAM_PRATE_400HZ    				= 0x03,
    MAX30102_SAM_PRATE_800HZ     				= 0x04,
    MAX30102_SAM_PRATE_1000HZ     				= 0x06,
    MAX30102_SAM_PRATE_1600HZ     				= 0x06,
    MAX30102_SAM_PRATE_3200HZ    				= 0x07
} SamplingRate;

typedef enum {
    MAX30102_SPC_PW_69US_15BITS    				= 0x00,
    MAX30102_SPC_PW_118US_16BITS   				= 0x01,
    MAX30102_SPC_PW_215US_17BITS    			= 0x02,
    MAX30102_SPC_PW_411US_18BITS   				= 0x03
} LEDPulseWidth;

// LED Configuration registers
#define MAX30102_REG_LED_RED_PA          		0x0C
#define MAX30102_REG_LED_IR_PA           		0x0D

#define RES_PROXIMITY_MODE_LED_PLUSE_AMPLITUDE  0x10

// Multi LED Mode Control registers, refer page 21 of datasheet
#define MAX30102_REG_MULTI_LED_CTRL_1AND2		0x11
#define MAX30102_REG_MULTI_LED_CTRL_3AND4		0x12

typedef enum {
    MAX30102_SLOT_SETTING_OFF					= 0x0,
    MAX30102_SLOT_SETTING_RED					= 0x1,
    MAX30102_SLOT_SETTING_IR					= 0x1
} SlotSetting;

// Temperature integer part register
#define MAX30102_REG_TEMPERATURE_DATA_INT       0x1F
// Temperature fractional part register
#define MAX30102_REG_TEMPERATURE_DATA_FRAC      0x20
#define MAX30102_START_TEMP_FRAC                3
#define MAX30102_STOP_TEMP_FRAC                 0

//Temperature emable
#define MAX30102_REG_TEMP_CONFIG				0x21
#define MAX30102_TC_TEMP_EN						0

#define MAX30102_REG_PROX_INT_THRESH            0x30

// Revision ID register (RO)
#define MAX30102_REG_REVISION_ID                0xFE
// Part ID register
#define MAX30102_REG_PART_ID                    0xFF

#endif