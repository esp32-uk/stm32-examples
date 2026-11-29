// esp32.co.uk | Cortex-M3 DWT cycle counter
// Hardware, wiring and full tutorial: https://esp32.co.uk/stm32-dwt-cycle-counter-cyccnt-blue-pill/
// Reference example; not independently compiled or hardware-tested.

#include "stm32f1xx.h"
#include <stdint.h>

/* STM32F103 / Cortex-M3. Call once before measuring. */
void cycle_counter_init(void)
{
    CoreDebug->DEMCR |= CoreDebug_DEMCR_TRCENA_Msk;
    DWT->CYCCNT = 0U;
    DWT->CTRL |= DWT_CTRL_CYCCNTENA_Msk;
}

uint32_t cycle_counter_now(void)
{
    return DWT->CYCCNT;
}

/* Unsigned subtraction handles one counter wrap. */
uint32_t cycle_counter_elapsed(uint32_t start)
{
    return DWT->CYCCNT - start;
}
