# ESP32 Experiments

Learning embedded systems hands-on with an ESP32, one small experiment at a time.

## Experiments

| # | Experiment | What it covers | Status |
|---|------------|----------------|--------|
| 01 | [Blink](01-blink/) | GPIO output, current-limiting resistor | ✅ done |
| 02 | [LED Running Lights](02-led-running-lights/) | GPIO arrays, loops, sequencing | ✅ done |

## Roadmap

- [ ] Button input + debouncing
- [ ] PWM breathing LED
- [ ] TM1637 7-segment display
- [ ] MAX7219 LED matrix
- [ ] Joystick + servo
- [ ] 28BYJ-48 stepper motor
- [ ] Keypad input
- [ ] Buzzer tones
- [ ] DHT22 temperature & humidity readout
- [ ] OLED display (I2C)
- [ ] ADC sampling + moving-average filter
- [ ] FFT tone detection

## Setup

- Board: ESP32 dev board (USB-C)
- Toolchain: Arduino IDE (`.ino` sketches)
- Secrets (WiFi etc.) live in `secrets.h`, never committed — see `secrets.h.example`
- Full parts list: [HARDWARE.md](HARDWARE.md)

## License

MIT
