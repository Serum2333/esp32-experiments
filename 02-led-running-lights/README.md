# 02 — LED Running Lights

## Goal
Light five LEDs one after another in a running-light (chaser) pattern.

## Hardware
- ESP32 dev board
- 5 LEDs (red, green, blue, red, yellow)
- 5 × 1 kΩ current-limiting resistors

## Wiring
| ESP32 pin | Connects to | Notes |
|-----------|-------------|-------|
| GPIO13 | LED 1 anode via 1 kΩ | |
| GPIO12 | LED 2 anode via 1 kΩ | |
| GPIO14 | LED 3 anode via 1 kΩ | |
| GPIO27 | LED 4 anode via 1 kΩ | |
| GPIO26 | LED 5 anode via 1 kΩ | |
| GND rail | All LED cathodes (−) | shared ground |

![Breadboard](photos/breadboard.jpg)

## Code
Sketch: [`src/LED_running_lights.ino`](src/LED_running_lights.ino)

The pins live in an array (`pin_list`), so setup and the chase loop are just
`for` loops over the array instead of five copies of the same code. Each step
turns the current LED on and the previous one off, with a 250 ms delay —
including the wrap-around from the last LED back to the first.

An earlier version (kept in the sketch as a comment) lit the LEDs up one by
one and then switched them off one by one; the current version keeps exactly
one LED on at a time, which reads much more clearly as movement.

## Result
A single lit LED travels across the row every 250 ms, wrapping around at the
end. See photo above (three LEDs appear lit due to camera exposure).

## Notes
- Each LED gets its own 1 kΩ resistor — sharing one resistor would make
  brightness depend on how many LEDs are on.
- Array + loop beats copy-paste: adding a sixth LED is a one-line change.

## Next
Button input with debouncing, then PWM for brightness control.
