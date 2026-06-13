# Microdrone Flight Control and Surveillance System

Design, simulation, and implementation of a microdrone platform for surveillance of hazardous and remote environments using PID-based flight control, aerodynamic modelling, and hardware-software integration.

---

# Project Overview

This repository presents the engineering methodology, simulations, hardware architecture, and implementation details of a microdrone platform developed for surveillance and monitoring in hazardous and inaccessible environments.

The project was originally developed as an undergraduate capstone project and focused on:

- Flight dynamics modelling
- PID-based rotor speed stabilization
- Aerodynamic force analysis
- Microdrone frame design and fabrication
- Hardware-software integration
- Flight stability evaluation
- Surveillance-oriented aerial platform development

The objective was to develop a lightweight, cost-effective, and modular aerial platform capable of operating in confined and hazardous environments where direct human access is difficult.

---

# Key Features

## Flight Control System

- PID-based rotor speed stabilization
- Closed-loop flight control architecture
- Motor thrust regulation
- Flight stability enhancement
- Control parameter tuning

## Aerodynamic Modelling

- Drag force analysis
- Flight dynamics evaluation
- Propeller performance considerations
- Frame efficiency assessment

## Surveillance Platform

- Hazardous environment monitoring
- Remote inspection capability
- Search and rescue support
- Modular payload integration

## Hardware Integration

- Flight controller integration
- RF communication subsystem
- Motor and propulsion subsystem
- Battery management subsystem
- Camera payload support

---

# System Architecture

```text
                  Ground Operator
                         │
                         ▼
               RF Communication Link
                         │
                         ▼

+--------------------------------------------------+
|                 Flight Controller                |
|--------------------------------------------------|
| PID Stabilization | Navigation | Safety Logic    |
+--------------------------------------------------+
                         │
                         ▼

+--------------------------------------------------+
|                 Motor Controllers                |
|--------------------------------------------------|
| ESC / PWM Generation / Motor Mixing             |
+--------------------------------------------------+
                         │
                         ▼

+--------------------------------------------------+
|                 Propulsion System                |
|--------------------------------------------------|
| Motors | Propellers | Flight Dynamics           |
+--------------------------------------------------+
                         │
                         ▼

+--------------------------------------------------+
|             Surveillance Payload                 |
|--------------------------------------------------|
| Camera System | Environmental Monitoring        |
+--------------------------------------------------+
```

---

# Simulation Methodology

The original project simulations were developed and validated using MATLAB/Simulink models.

Simulation activities included:

- Rotor speed control analysis
- PID tuning iterations
- Aerodynamic force modelling
- Stability response evaluation
- Flight dynamics analysis

Representative simulation results obtained during the project are included in this repository.

---

# Repository Structure

```text
Microdrone-Flight-Control-and-Surveillance-System/
│
├── README.md
│
├── docs/
│   ├── Microdrone_Project_Report.pdf
│   └── Conference_Presentation.pdf
│
├── matlab/
│   ├── pid_rotor_speed_control.m
│   ├── aerodynamic_drag_model.m
│   ├── flight_stability_analysis.m
│   └── motor_thrust_estimation.m
│
├── embedded/
│   ├── flight_controller_reference.ino
│   ├── pid_controller.h
│   └── README.md
│
├── figures/
│
└── simulations/
```

---

# Important Notes

## Simulation Code Notice

The simulation results presented in this repository were originally generated using MATLAB/Simulink models developed during the project.

The original Simulink models are no longer available.

To preserve the engineering methodology and demonstrate the underlying control concepts, equivalent MATLAB scripts have been recreated and included in the repository.

These scripts illustrate:

- PID control concepts
- Aerodynamic force calculations
- Flight stability analysis
- Rotor thrust estimation

and serve as representative implementations of the original simulation workflow.

---

## Flight Controller Firmware Notice

The original flight-controller firmware developed during the project is unavailable.

To preserve the documented system architecture and control methodology, this repository includes a recreated reference implementation of the flight-control system.

The reference firmware demonstrates:

- PID-based attitude stabilization
- Motor mixing logic
- Visual guidance concepts
- Camera-assisted navigation architecture
- Basic autonomous flight-control principles

The provided firmware is intended for educational, architectural, and demonstration purposes and should not be considered the exact firmware used during the original project implementation.

---

# Technical Domains

- UAV Systems
- Flight Dynamics
- PID Control
- Embedded Systems
- Aerodynamic Analysis
- Control Systems Engineering
- Surveillance Robotics
- Autonomous Systems

---

# Applications

- Hazardous Environment Monitoring
- Search and Rescue Operations
- Industrial Inspection
- Disaster Management
- Remote Surveillance
- Educational UAV Research

---

# Future Scope

- Autonomous waypoint navigation
- Computer vision-based target tracking
- GPS-assisted navigation
- Sensor fusion using IMU and vision systems
- Real-time telemetry transmission
- Advanced adaptive flight control algorithms

---

# Disclaimer

This repository is intended to document the engineering methodology, simulations, design process, and control concepts associated with the microdrone project.

Certain source files, including the original Simulink models and embedded firmware used during the undergraduate implementation, are no longer available. Representative reference implementations have been provided to preserve the technical concepts and architecture of the original work.