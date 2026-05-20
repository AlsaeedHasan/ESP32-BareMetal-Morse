# ESP32 Bare-Metal Morse Code Generator

A robust, FreeRTOS-based embedded C project built with the **ESP-IDF** framework. This project translates standard strings into Morse code and blinks the ESP32's built-in LED accordingly.

Unlike standard API-driven projects, this application demonstrates a deep understanding of microcontroller architecture by controlling the GPIO pins directly through **Bare-Metal Memory-Mapped I/O** using C Bitwise Operations.

## Key Features

- **Bare-Metal Hardware Control:** Direct manipulation of `GPIO_ENABLE_REG` and `GPIO_OUT_REG` registers without relying on high-level APIs like `gpio_set_level()`.
- **Optimized O(1) Lookup:** Uses an ASCII-offset algorithm to fetch Morse code sequences instantly, avoiding inefficient loops.
- **FreeRTOS Integration:** Employs `vTaskDelay` for precise, non-blocking timing of dots, dashes, and spaces.
- **Modular Architecture:** Clean separation of concerns using CMake (headers, bitwise macros, and morse logic separated).
- **Terminal Monitor:** Real-time printing of characters and their translated Morse dots and dashes perfectly synchronized with the hardware LED.

## Code Highlight: Bitwise Register Mapping

To achieve direct and clean access to GPIO 2 (the built-in LED), the project uses direct memory pointers combined with bitwise macros. This ensures highly efficient execution with zero overhead:

```c
// Pointer to the hardware register
#define GPIO_OUT_REG (*(volatile uint32_t *)(0x3FF44004))

// Bitwise macro
#define SET_BIT(REG, BIT) ((REG) |= (1 << (BIT)))

// Turning on the LED (Bit 2)
SET_BIT(GPIO_OUT_REG, 2);

```

## Hardware & Software Requirements

- **Hardware:** ESP32 Development Board (ESP32-DOWD-V3 / ESP-WROOM-32). Built-in LED on GPIO 2.
- **Framework:** [ESP-IDF](https://docs.espressif.com/projects/esp-idf/en/latest/esp32/) (Espressif IoT Development Framework).
- **Build System:** CMake & Ninja.

## Getting Started

1. **Clone the repository:**

```bash
git clone https://github.com/AlsaeedHasan/ESP32-BareMetal-Morse.git
cd ESP32-BareMetal-Morse

```

2. **Set the target to ESP32:**

```bash
idf.py set-target esp32

```

3. **Build, Flash, and Monitor:**
   Connect your ESP32 via USB and run:

```bash
idf.py build flash monitor

```

4. **Watch it work:**
   The built-in LED will start flashing the Morse code for the word `"SAEED"`. You can also monitor the exact dot/dash sequence printed in real-time on the serial monitor.

## Author

**Saeed (Alsaeed Hasan)** Computer and Control Systems Engineering Student.

## License

This project is licensed under the MIT License - see the [LICENSE](LICENSE) file for details.
