#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include <stdio.h>
#include <stdint.h>
#include "bitwise.h"
#include "gpio_reg.h"
#include "morse.h"
#include "main.h"
#include "string.h"

void app_main(void)
{
    // GPIO_EN_REG.bits.gpio2 = 1;
    SET_BIT(GPIO_EN_REG, 2);

    const char *word = "SAEED";
    const uint8_t word_size = strlen(word);

    uint16_t sign_delay = get_delay('s');
    uint16_t char_delay = get_delay('c');
    uint16_t word_delay = get_delay('w');

    while (1)
        display_morse(word_size, word, sign_delay, char_delay, word_delay);
}

void display_morse(const uint8_t word_size, const char *word, uint16_t sign_delay, uint16_t char_delay, uint16_t word_delay)
{
    for (uint8_t i = 0; i < word_size; i++)
    {
        const char *code = get_morse_code(word[i]);
        const uint8_t code_size = strlen(code);

        printf("%c: ", word[i]);
        fflush(stdout);

        for (uint8_t j = 0; j < code_size; j++)
        {
            // GPIO_OUT_REG.bits.gpio2 = 1;
            SET_BIT(GPIO_OUT_REG, 2);

            if (code[j] == '.')
                vTaskDelay(DOT_TIME / portTICK_PERIOD_MS);
            else if (code[j] == '-')
                vTaskDelay((3 * DOT_TIME) / portTICK_PERIOD_MS);
            else
                continue;

            printf("%c", code[j]);
            fflush(stdout);

            // GPIO_OUT_REG.bits.gpio2 = 0;
            CLEAR_BIT(GPIO_OUT_REG, 2);

            vTaskDelay(sign_delay / portTICK_PERIOD_MS);
        }
        printf("\n");
        vTaskDelay(char_delay / portTICK_PERIOD_MS);
    }
    printf("--- Word Finished ---\n");
    vTaskDelay(word_delay / portTICK_PERIOD_MS);
}
