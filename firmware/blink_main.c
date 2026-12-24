#include <stdint.h>

#define RCC_APB2ENR (*(volatile uint32_t *)0x40021018)
#define GPIOC_CRH   (*(volatile uint32_t *)0x40011004)
#define GPIOC_ODR   (*(volatile uint32_t *)0x4001100C)

int main(void)
{
    RCC_APB2ENR |= (1 << 4);          /* clock for GPIOC */
    GPIOC_CRH &= ~(0xF << 20);        /* clear PC13 mode bits */
    GPIOC_CRH |=  (0x2 << 20);        /* PC13 output, 2 MHz */

    while (1)
    {
        GPIOC_ODR ^= (1 << 13);       /* toggle PC13 */
        for (volatile uint32_t i = 0; i < 400000; i++) { }
    }
}
