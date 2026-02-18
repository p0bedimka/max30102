# MAX30102 Pulse Oximeter and Heart-Rate Sensor Firmware for STM32

Firmware for STM32 microcontrollers that implements communication with the MAX30102 pulse oximetry and heart-rate sensor via I2C interface. 
The project includes a driver for sensor configuration, data reading (red and IR channels), and basic signal processing algorithms for 
calculating heart rate (BPM) and blood oxygen saturation (SpO₂).

## Features

- MAX30102 register initialization and configuration
- FIFO buffer data reading (red and infrared channels)
- Hardware I2C implementation using STM32 HAL
- Finger detection and calibration functions
- Signal filtering algorithms (DC offset removal)
- Heart rate calculation (BPM) using peak detection method
- SpO₂ calculation based on AC/DC ratio of red and IR channels
- Support for various MCU clock frequencies (tested at 72 MHz)

## Hardware Requirements

- **Microcontroller**: STM32F103C8T6 (Blue Pill) or any other STM32 with I2C support
- **Sensor**: MAX30102 module (with built-in pull-up resistors on I2C lines)
- **Wiring**:
  - VIN -> 3.3V
  - GND -> GND
  - SCL -> PB6 (or any SCL pin)
  - SDA -> PB7 (or any SDA pin)

> **Note:** The MAX30102 operates at 1.8V, but most breakout boards include built-in level shifters. Make sure your module supports 3.3V logic.

## Software Requirements

- **IDE**: STM32CubeIDE
- **Libraries**: STM32 HAL (Hardware Abstraction Layer)
- **Compiler**: ARM GCC / ARMCC
