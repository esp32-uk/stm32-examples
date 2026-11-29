// esp32.co.uk | 16-bit quadrature encoder counter delta
// Hardware, wiring and full tutorial: https://esp32.co.uk/stm32-quadrature-encoder-tim3-blue-pill/
// Reference example; not independently compiled or hardware-tested.

#include <stdint.h>

/* Full-range 16-bit timer (ARR=65535), sampled often enough that
 * the magnitude of the movement is strictly less than 32768 counts.
 * Returns signed displacement, not absolute position.
 */
int32_t encoder_delta(uint16_t previous, uint16_t current)
{
    uint16_t delta = (uint16_t)(current - previous);
    return delta < 32768U ? (int32_t)delta :
                           (int32_t)delta - 65536;
}
