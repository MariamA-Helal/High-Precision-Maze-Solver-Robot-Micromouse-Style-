# High-Precision-Maze-Solver-Robot-Micromouse-Style-
Project Overview

This repository contains the complete embedded C firmware for a high-precision maze-solving robot, designed to compete in MicroMouse-style competitions. The project utilizes the AVR ATmega32 microcontroller and focuses heavily on sensor fusion and closed-loop control to achieve maximum movement accuracy and speed.

The robot operates using a Two-Phase Strategy:

Exploration Run (Run 1): The robot fully explores the maze and maps the entire grid structure.

Fast Run (Run 2): The robot executes the calculated shortest path at maximum speed.

Core Technologies and Features

1. High-Accuracy Navigation System

We implement a highly accurate Dead Reckoning system critical for precise cell-to-cell movement and sharp turns.

MPU-6050 Gyroscope: Used for determining the robot's current angular position (Heading).

Wheel Encoders: Used to precisely measure distance traveled and verify single-cell movement completion.

Sensor Fusion: A Complementary Filter is used to merge Gyroscope and Accelerometer data, providing a stable, drift-compensated angle for movement correction.

2. Advanced Control Algorithm (PID)

Movement is managed by a closed-loop Proportional-Integral-Derivative (PID) controller, ensuring deterministic motion:

Straight-Line Correction: PID is applied using the Gyroscope error to adjust motor speeds, guaranteeing a perfectly straight path over long distances.

Precise Turning: PID ensures the robot turns exactly $90^\circ$ and stops with minimal overshoot, a critical requirement for navigating maze corners.

3. Maze Mapping and Pathfinding

The software implements standard graph search algorithms tailored for the maze environment:

Exploration Algorithm (Run 1): Depth-First Search (DFS) is used to systematically explore every unvisited cell and build the internal map matrix in real-time.

Shortest Path Algorithm (Run 2): Breadth-First Search (BFS) (or optionally Bidirectional Search - BDS) is implemented on the completed map to determine the minimum number of steps from the start to the goal.

4. Data Persistence

Internal EEPROM: The completed maze map data (Wall States, Distance Values, Parent Directions) is saved to the AVR's internal EEPROM after Run 1. This ensures map data is preserved even if the power is cycled between the exploration and the fast execution phases.

Hardware Stack

Microcontroller: AVR ATmega32

Motor Control: 4WD DC Motors controlled via PWM (Timer/Output Compare)

Navigation: MPU-6050 (via I2C)

Distance Measurement: 2 Wheel Encoders (via External Interrupts)

Wall Detection: 3 Sharp IR Proximity Sensors (via ADC)
