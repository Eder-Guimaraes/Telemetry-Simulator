# Telemetry Simulator

A simple telemetry simulator developed in C using PlatformIO.

The project simulates the acquisition of data from environmental sensors, reproducing the basic structure of an embedded firmware without requiring physical hardware.

## Features

- Simulated sensor readings
- Telemetry visualization in the terminal
- Modular project structure
- Written in C
- Developed with PlatformIO

## Simulated Sensors

- Temperature
- pH
- Electrical Conductivity
- Water Level

## Project Structure

```
Telemetry-Simulator/
├── include/
├── lib/
├── src/
├── test/
├── platformio.ini
└── README.md
```

## Purpose

This project was created for learning purposes to practice:

- C programming
- Code modularization
- Embedded software architecture
- Telemetry concepts
- Sensor data processing

Future versions may include data logging, filtering, alarms, statistics, and communication interfaces.

## Requirements

- PlatformIO
- Visual Studio Code

## Build

```bash
pio run
```

## Run

```bash
pio run -t upload
```

> Depending on the selected PlatformIO environment, the execution method may vary.