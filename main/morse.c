#include "morse.h"
#include <ctype.h>

const char *morse_table[26] = {
    ".-",   // A
    "-...", // B
    "-.-.", // C
    "-..",  // D
    ".",    // E
    "..-.", // F
    "--.",  // G
    "....", // H
    "..",   // I
    ".---", // J
    "-.-",  // K
    ".-..", // L
    "--",   // M
    "-.",   // N
    "---",  // O
    ".--.", // P
    "--.-", // Q
    ".-.",  // R
    "...",  // S
    "-",    // T
    "..-",  // U
    "...-", // V
    ".--",  // W
    "-..-", // X
    "-.--", // Y
    "--.."  // Z
};

const char *get_morse_code(char c)
{
    c = toupper(c);

    if (c >= 'A' && c <= 'Z')
        return morse_table[c - 'A'];

    return " ";
}

// c -> char, s -> sign, w -> word
uint16_t get_delay(const char prev)
{
    uint16_t delay = 0;
    if (prev == 's')
        delay = DOT_TIME;
    else if (prev == 'c')
        delay = 3 * DOT_TIME;
    if (prev == 'w')
        delay = 7 * DOT_TIME;
    return delay;
}