# PWM Signal Simulator

Simulate two periods of a PWM signal in the terminal. Each period has 100 ticks; `#` is HIGH and `.` is LOW. No hardware required.

## Build and run

```sh
g++ -std=c++17 -Wall -Wextra main.cpp -o demo
./demo
```

## Example

With a duty cycle of 25, each line has 25 `#` and 75 `.` characters, followed by `HIGH: 25 ticks; LOW: 75 ticks per period.`
