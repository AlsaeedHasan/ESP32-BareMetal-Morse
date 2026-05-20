#ifndef MORSE_H_
#define MORSE_H_

#include <stdint.h>

#define DOT_TIME 500

extern const char *morse_table[26];
const char *get_morse_code(char c);
uint16_t get_delay(const char prev);

#endif