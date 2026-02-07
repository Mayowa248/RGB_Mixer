# RGB Mixer - Analog Control

An embedded systems project featuring real-time color mixing using an Arduino Uno. This project demonstrates the interface between analog inputs (potentiometers) and PWM outputs (RGB LED).

## Technical Overview
**Microcontroller**: Arduino Uno.  
**Logic**: The system reads analog signals (0-1023) from three potentiometers and maps them to PWM signals (0-255) to drive the LED intensity.  
**Optimization**: Uses the `map()` function to maintain linear proportionality between input rotation and light output.

## Pin Mapping
| Component | Pin | Function |
| :--- | :--- | :--- |
| Pot (Red) | A5 | Analog Input |
| Pot (Green) | A4 | Analog Input |
| Pot (Blue) | A3 | Analog Input |
| LED (Red) | 11 | PWM Output |
| LED (Green) | 9 | PWM Output |
| LED (Blue) | 10 | PWM Output |

## Circuit Design
![Circuit Diagram](./RGB_Mixer.png)
