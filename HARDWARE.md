# Hardware Inventory

Parts on hand for these experiments, and what each is for.

## Core
| Part | Qty | Used for |
|------|-----|----------|
| ESP32 dev board (WROOM-32, USB-C) | 1 | everything |
| Breadboard, 830 contacts | 1 | main prototyping |
| Breadboard, 400 contacts | 1 | small circuits |
| Dupont jumper cables (M-M / F-F / F-M) | sets | wiring |
| Resistor assortment, 600 pcs, 10 Ω–10 MΩ | 1 set | LED current limiting (1 kΩ so far), pull-ups, dividers |

## Output
| Part | Qty | Planned experiment |
|------|-----|--------------------|
| 5 mm LEDs, assorted colours | 70 | blink, running lights, PWM |
| 7-segment display, 10 mm, common anode, red | 1 | multiplexing basics |
| TM1637 4-digit 7-segment module (I2C-like) | 1 | counter / clock display |
| MAX7219 4-in-1 8×8 LED matrix (SPI) | 1 | scrolling text, patterns |
| 1.3" OLED display 128×64 (I2C) | 1 | text/graphics, sensor readout |
| Buzzer, ø12 mm, 3–7 V, 2.3 kHz | 1 | tones, simple melodies |
| Micro servo, continuous rotation | 1 | PWM control |
| 28BYJ-48 stepper motor 5 V + ULN2003 driver | 1 | stepper sequencing |

## Input
| Part | Qty | Planned experiment |
|------|-----|--------------------|
| Push buttons 12×12 mm | 4 | digital input, debouncing |
| Analog 2-axis joystick with select button | 1 | ADC reading, servo control |
| 4×4 membrane keypad | 1 | matrix scanning |
| AM2302 (DHT22) temperature & humidity sensor | 1 | sensor readout, OLED display |

## Signal experiments (later)
The joystick and DHT22 feed the analog/digital signal path: ADC sampling,
moving-average filtering, and eventually FFT tone detection.
