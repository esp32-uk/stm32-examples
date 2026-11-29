// esp32.co.uk | SPI NOR flash JEDEC ID check
// Hardware, wiring and full tutorial: https://esp32.co.uk/stm32-spi-nor-flash-w25q32jv-blue-pill-hal/
// Reference example; not independently compiled or hardware-tested.

#include "stm32f1xx_hal.h"

/* SPI initialized in master, 8-bit mode 0 or 3, MSB first.
 * CS must be a configured GPIO output, normally high.
 * Use a dedicated or externally locked SPI bus.
 */
HAL_StatusTypeDef flash_read_jedec_id(SPI_HandleTypeDef *spi,
                                     GPIO_TypeDef *cs_port,
                                     uint16_t cs_pin,
                                     uint8_t id[3])
{
    if (!spi || !cs_port || !id)
        return HAL_ERROR;

    uint8_t tx[4] = {0x9F, 0xFF, 0xFF, 0xFF};
    uint8_t rx[4] = {0};
    HAL_GPIO_WritePin(cs_port, cs_pin, GPIO_PIN_RESET);
    HAL_StatusTypeDef status = HAL_SPI_TransmitReceive(spi, tx, rx, 4U, 100U);
    HAL_GPIO_WritePin(cs_port, cs_pin, GPIO_PIN_SET);
    if (status == HAL_OK) {
        id[0] = rx[1];
        id[1] = rx[2];
        id[2] = rx[3];
    }
    return status;
}
