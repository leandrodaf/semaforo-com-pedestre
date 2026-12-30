# Semáforo com pedestre

![The bench of Semáforo com pedestre](preview.png)

A circuit made with [Protobench](https://github.com/3dneweraai/protobench), which runs it with its firmware on an emulated Arduino Uno.

- **To see it run:** [Open in Protobench](https://paginas.leandroferreira.me/protobench/?open=leandrodaf/semaforo-com-pedestre), in a browser, with nothing to install.
- **To open it:** in Protobench, open `leandrodaf/semaforo-com-pedestre`.
- **License:** [CERN-OHL-P-2.0](https://spdx.org/licenses/CERN-OHL-P-2.0.html). Anyone may use, study, change and share it.
- **Made by:** 3D New Era AI

![The schematic of Semáforo com pedestre](schematic.svg)

| File | What it is |
| --- | --- |
| `project.json` | The parts and the wires |
| `crossing.hex` | The program, compiled |
| `schematic.svg` | The circuit, as a schematic |
| `crossing.c` | What the program was made from |

## What to buy

| How many | What | For |
| ---: | --- | --- |
| 1 | Arduino Uno R3, with its USB cable |  |
| 1 | Breadboard, 400 points |  |
| 5 | Resistor 220 Ω | R1, R2, R3, R4, R5 |
| 2 | Red LED, 5 mm | D1, D4 |
| 1 | Yellow LED, 5 mm | D2 |
| 2 | Green LED, 5 mm | D3, D5 |
| 1 | Active buzzer, 5 V | B1 |
| 1 | Push button | S1 |
| 1 | Light sensor (LDR) | R6 |
| 1 | Resistor 10 kΩ | R7 |
| 1 | Temperature and humidity sensor DHT22 | U1 |
| 21 | Jumper wires, male to male | 9 black, 3 red, 2 yellow, 2 purple, 1 blue, 1 green, 1 orange, 1 teal, 1 pink |

[Where to buy](https://paginas.leandroferreira.me/protobench/shop/#uno=1&breadboard=1&resistor:220%20%CE%A9=5&led:red=2&led:yellow=1&led:green=2&buzzer=1&button=1&light_sensor=1&resistor:10%20k%CE%A9=1&dht22=1&jumper:male-male=21): a page with this list, and the stores that have each thing.

## How to wire it

| Part | Leg | Goes in | Joined to |
| --- | --- | --- | --- |
| **R1** Resistor 220 Ω | leg 1 | hole f3 | pin D2 |
|  | leg 2 | hole e3 | D1 + |
| **D1** Red LED, 5 mm | + (long leg) | hole c3 | R1 leg 2 |
|  | − (short leg) | hole c4 | GND |
| **R2** Resistor 220 Ω | leg 1 | hole f6 | pin D3 |
|  | leg 2 | hole e6 | D2 + |
| **D2** Yellow LED, 5 mm | + (long leg) | hole c6 | R2 leg 2 |
|  | − (short leg) | hole c7 | GND |
| **R3** Resistor 220 Ω | leg 1 | hole f9 | pin D4 |
|  | leg 2 | hole e9 | D3 + |
| **D3** Green LED, 5 mm | + (long leg) | hole c9 | R3 leg 2 |
|  | − (short leg) | hole c10 | GND |
| **R4** Resistor 220 Ω | leg 1 | hole f13 | pin D5 |
|  | leg 2 | hole e13 | D4 + |
| **D4** Red LED, 5 mm | + (long leg) | hole c13 | R4 leg 2 |
|  | − (short leg) | hole c14 | GND |
| **R5** Resistor 220 Ω | leg 1 | hole f16 | pin D6 |
|  | leg 2 | hole e16 | D5 + |
| **D5** Green LED, 5 mm | + (long leg) | hole c16 | R5 leg 2 |
|  | − (short leg) | hole c17 | GND |
| **B1** Active buzzer, 5 V | + (long leg) | hole c20 | pin D7 |
|  | − (short leg) | hole c23 | GND |
| **S1** Push button | leg 1 | hole f26 | pin D8 |
|  | leg 2 | hole e26 | GND |
| **R6** Light sensor (LDR) | leg 1 | hole h30 | 5V |
|  | leg 2 | hole h29 | pin D9 |
| **R7** Resistor 10 kΩ | leg 1 | hole f29 | pin D9 |
|  | leg 2 | hole e29 | GND |
| **U1** Temperature and humidity sensor DHT22 | VCC | hole i13 | pin D5 |
|  | DATA | hole i12 | nothing |
|  | NC | hole i11 | nothing |
|  | GND | hole i10 | nothing |

| Wire from | To | Color |
| --- | --- | --- |
| pin D2 | hole j3 | orange |
| hole a4 | − rail beside row a, column 4 | black |
| pin D3 | hole j6 | yellow |
| hole a7 | − rail beside row a, column 7 | black |
| pin D4 | hole j9 | green |
| hole a10 | − rail beside row a, column 10 | black |
| pin D5 | hole j13 | pink |
| hole a14 | − rail beside row a, column 14 | black |
| pin D6 | hole j16 | teal |
| hole a17 | − rail beside row a, column 17 | black |
| pin D7 | hole j20 | purple |
| hole a23 | − rail beside row a, column 23 | black |
| pin D8 | hole j26 | blue |
| hole a26 | − rail beside row a, column 26 | black |
| pin D9 | hole j29 | yellow |
| hole a29 | − rail beside row a, column 29 | black |
| + rail beside row j, column 29 | hole j30 | red |
| GND | − rail beside row a, column 1 | black |
| 5V | + rail beside row a, column 2 | red |
| hole f20 | hole e20 | purple |
| + rail beside row j, column 30 | + rail beside row a, column 30 | red |
