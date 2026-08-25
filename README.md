# BOOLEAN-DATATYPE

A hands-on, progressively structured C++ course covering **every major
use case of the `bool` data type** — from the absolute basics all the
way to real-world embedded systems projects (Arduino/ESP32-style).

Built by **Cynoza Labs Cameroon** — *"Think Local, Build Global."*

## Why this repo?

Booleans look simple (`true` / `false`), but they show up everywhere:
conditionals, loops, functions, sensor logic, state machines, and
safety interlocks in embedded hardware like the eTaxi Smart Taxi
Digital Transport System terminals. This repo is a single, organized
reference you can work through top to bottom, or dip into by topic.

## Structure

| Folder | Topic |
|---|---|
| `01_Boolean_Basics` | Declaring bools, sizeof, implicit conversions, common mistakes |
| `02_Boolean_Operators` | `&&`, `\|\|`, `!`, bitwise operators, short-circuiting, precedence |
| `03_Boolean_Comparisons` | Relational operators, float comparison pitfalls, chained comparisons |
| `04_Boolean_If_Statements` | if/else, ternary operator, guard clauses |
| `05_Boolean_Loops` | while/do-while/for loops, flags, break vs flags |
| `06_Boolean_Functions` | Predicate functions, bool parameters, try-get pattern |
| `07_Boolean_Arrays` | bool arrays, `vector<bool>`, Sieve of Eratosthenes, 2D grids |
| `08_Boolean_State_Machines` | Toggling state, multi-flag sequences, when to use enums instead |
| `09_Boolean_Sensors` | Digital/analog sensor booleans, debouncing, threshold conversion |
| `10_Boolean_Arduino` | Real `.ino` sketch: button debounce + LED toggle on hardware |
| `11_Boolean_Embedded_Systems` | Bit-flags/registers, safety interlocks, watchdog timeout, retry logic |
| `12_Real_World_Projects` | Automatic door, security system, traffic light, water level controller |

## How to compile and run (desktop `.cpp` files)

```bash
g++ -std=c++17 -o demo 01_Boolean_Basics/boolean_basics.cpp
./demo
```

Repeat the same pattern for each `.cpp` file in each numbered folder.

## How to run the Arduino sketch

Open `10_Boolean_Arduino/arduino_boolean.ino` in the Arduino IDE (or
PlatformIO), wire a push button to pin 2 (with `INPUT_PULLUP`) and an
LED to pin 13, then upload to your board.

## License

See [LICENSE](./LICENSE).
