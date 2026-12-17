# 01 — Blink

## Goal
Make an LED blink from an ESP32 GPIO pin. The "hello world" of embedded.

## Hardware
- ESP32 dev board
- Red LED
- 1 kΩ current-limiting resistor

## Wiring
| ESP32 pin | Connects to | Notes |
|-----------|-------------|-------|
| GPIO12 | LED anode (+) via 1 kΩ resistor | |
| GND | LED cathode (−) | longer leg = anode |

![Breadboard](photos/breadboard.jpg)

## Code
Sketch: [`src/Blinking_an_LED.ino`](src/Blinking_an_LED.ino)

`pinMode` sets GPIO12 as an output; the loop drives it HIGH for 1 s, then LOW
for 1 s. Simple, but it covers the whole flow: configure a pin, drive it,
control timing.

## Result
The LED blinks at 0.5 Hz (1 s on, 1 s off). See photo above.

## Notes
- A 1 kΩ resistor keeps the LED current around 1–2 mA — dimmer than the usual
  220 Ω setup, but perfectly visible and very safe for the GPIO pin.
- GPIO12 is a strapping pin on the ESP32 (it sets the flash voltage at boot).
  It worked here, but for future experiments I'll prefer non-strapping pins
  such as GPIO25/26/27.

## Next
Multiple LEDs in sequence — see [02 LED Running Lights](../02-led-running-lights/).
