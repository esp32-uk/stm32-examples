// esp32.co.uk | PWM DAC duty calculation
// Hardware, wiring and full tutorial: https://esp32.co.uk/stm32-pwm-dac-rc-filter-blue-pill/
// Reference example; not independently compiled or hardware-tested.

#include <stdint.h>
#include <stdbool.h>

/* Convert millivolts to compare counts for PWM mode 1, active high.
 * ARR must be 3599 for the 3600-count example. At 100% CCR=ARR+1.
 * rail_mv is the measured unloaded output high level.
 * Output is an ideal average; actual voltage depends on the RC filter and load.
 */
bool pwm_dac_compare(uint16_t requested_mv, uint16_t rail_mv,
                     uint16_t *compare)
{
    if (!compare || !rail_mv || requested_mv > rail_mv)
        return false;

    *compare = (uint16_t)(((uint32_t)requested_mv * 3600U +
                          rail_mv / 2U) / rail_mv);
    return true;
}
