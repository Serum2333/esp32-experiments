# ESP32 Experiments

Learning embedded systems hands-on with an ESP32, one small experiment at a time.
I'm an Electrical Engineering and Information Technology student at TUM, interested
in signal processing — these experiments are where theory meets a breadboard.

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
- [ ] ADC sampling + moving-average filter
- [ ] FFT tone detection

## Setup

- Board: ESP32 dev board (USB-C)
- Toolchain: Arduino IDE (`.ino` sketches)
- Secrets (WiFi etc.) live in `secrets.h`, never committed — see `secrets.h.example`

## License

MIT
