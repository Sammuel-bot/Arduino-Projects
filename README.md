# Arduino Projects

A growing collection of hands-on Arduino builds — each one a step forward in understanding embedded systems, hardware control, and low-level programming.

This repo is a working log of the learning process. Not everything will be perfect. That's the point.

---

## Projects

### 8x8 LED Matrix Display
**Hardware:** Arduino Uno, 1088BS 8x8 LED dot matrix, 220Ω resistors  
**Concepts:** Row/column multiplexing, bitwise operations, non-blocking timing with `millis()`

Drives a raw 8x8 LED matrix without any driver IC. Displays a scrolling character sequence spelling out a full name, followed by a smiley face, turn signal animations, and a parking light pattern. All 26 letters defined as custom 8-bit bitmaps.

**Next:** Tetris game on the same hardware using a resistor-ladder button input.

---

## Roadmap

The plan is simple: keep building. Every project here targets a real concept — multiplexing, PWM, I2C, SPI, sensor interfacing, motor control, wireless comms. Small builds that compound into real embedded systems knowledge.

---

## Stack

- Arduino Uno / Nano
- Embedded C (Arduino framework)
- Occasionally: Python for tooling, KiCad for schematics

---

## About

Built by Samuel Agyapong — Electronics Engineering Technology student at Grambling State University. Interested in hardware engineering, embedded systems, and anything that involves making electrons do useful things.

GitHub: [Sammuel-bot](https://github.com/Sammuel-bot)
