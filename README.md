# embedded-c

English | [Français](README.fr.md)

C exercises for the ATmega328P microcontroller that drive LEDs and read buttons through its registers.

## Context

This is a project from the 42 curriculum, written during the embedded piscine on the board provided by 42Chips. Each exercise is a separate program in `module00/` or `module01/`, with its own Makefile and a `src/main.c`.

## How it works

The programs configure and read the pins directly with the `DDRx`, `PORTx` and `PINx` registers.

| Exercise        | Behaviour                                                              |
| --------------- | ---------------------------------------------------------------------- |
| `module00/ex00` | empty `main`                                                           |
| `module00/ex01` | lights the LED on PB0                                                  |
| `module00/ex02` | the LED on PB0 is lit while the button on PD2 is pressed               |
| `module00/ex03` | each press of the button on PD2 toggles the LED on PB0                 |
| `module00/ex04` | binary counter on four LEDs, incremented by PD2 and decremented by PD4 |
| `module01/ex00` | blinks the LED on PB1 with a busy-wait loop                            |
| `module01/ex01` | blinks the LED on PB1 from a Timer1 interrupt                          |

Buttons are read by polling. `ex03` and `ex04` compare the current state of a button with the previous one, so that holding it counts as one press; a short delay limits the effect of contact bounce.

The counter of `ex04` shows its four low bits on PB0, PB1, PB2 and PB4. It goes back to 0 when it goes below 0 or above 16.

In `module01/ex01`, Timer1 runs in CTC mode with a prescaler of 1024 and a compare value of 7811. At 16 MHz the compare interrupt fires every 0.5 s and toggles the LED.

## Dependencies

- `avr-gcc`, `avr-objcopy` and avr-libc
- `avrdude`
- `make`
- A board with an ATmega328P clocked at 16 MHz, reachable by `avrdude` with the `arduino` programmer
- LEDs on PB0, PB1, PB2 and PB4
- Buttons on PD2 and PD4 that pull the pin low when pressed. `ex03` and `ex04` do not enable the internal pull-ups.

## Build and usage

Warning: in every exercise, `make` builds the program and then flashes it to the board on `/dev/ttyUSB0` at 115200 baud.

Build and flash one exercise, here the four-LED counter:

```sh
cd module00/ex04
make
```

If the board is on another serial port, set `PORT`:

```sh
make PORT=/dev/ttyACM0
```

Build the HEX file without flashing:

```sh
make hex/main.hex
```

`make flash` writes the HEX file to the board, building it first if needed. `make clean` removes `bin/` and `hex/`, `make fclean` also removes `obj/`, and `make re` rebuilds from scratch and flashes again.
