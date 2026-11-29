# STM32 bench-test routines

Small C routines for STM32F103 projects. These are helpers, not complete CubeIDE projects. The PWM calculation is adapted from the original article; the other routines are companion examples written for the linked guides. Check timer settings, clock setup and GPIO assignments in your own project. None has been independently compiled or tested on hardware.

## PWM DAC duty calculation

[Download C source](pwm-duty/pwm_duty.c)

A small conversion helper adapted from the article. The original guide covers TIM3 configuration, RC filtering and output loading. [Full tutorial](https://esp32.co.uk/stm32-pwm-dac-rc-filter-blue-pill/?utm_source=github&utm_medium=referral&utm_campaign=stm32_examples).

## Cortex-M3 DWT cycle counter

[Download C source](dwt-counter/dwt_counter.c)

A cycle-counting helper. See the guide for clock frequency, timing conversion and measurement limitations. [Full tutorial](https://esp32.co.uk/stm32-dwt-cycle-counter-cyccnt-blue-pill/?utm_source=github&utm_medium=referral&utm_campaign=stm32_examples).

## 16-bit quadrature encoder counter delta

[Download C source](encoder-delta/encoder_delta.c)

A wrap-aware count difference helper. The guide explains timer encoder mode, input wiring and filtering. [Full tutorial](https://esp32.co.uk/stm32-quadrature-encoder-tim3-blue-pill/?utm_source=github&utm_medium=referral&utm_campaign=stm32_examples).

## SPI NOR flash JEDEC ID check

[Download C source](spi-flash-id/spi_flash_id.c)

A read-only identification command, not a flash driver. The guide covers wiring, addressing, erase and programming. [Full tutorial](https://esp32.co.uk/stm32-spi-nor-flash-w25q32jv-blue-pill-hal/?utm_source=github&utm_medium=referral&utm_campaign=stm32_examples).
