#ifndef GPIO_REG_H_
#define GPIO_REG_H_

#include <stdint.h>

// Using Bit-Field
// typedef union gpio_reg_t
// {
//     uint32_t fullReg;

//     struct
//     {
//         uint32_t unused_b : 2;
//         uint32_t gpio2 : 1;
//         uint32_t reserved : 29;
//     } bits;

// } gpio_reg_t;

// #define GPIO_EN_REG (*(volatile gpio_reg_t *)(0x3FF44020))
// #define GPIO_OUT_REG (*(volatile gpio_reg_t *)(0x3FF44004))

#define GPIO_EN_REG (*(volatile uint32_t *)(0x3FF44020))
#define GPIO_OUT_REG (*(volatile uint32_t *)(0x3FF44004))

#endif