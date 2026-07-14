# System Overview

## Purpose

SimIMU provides a hardware-independent framework for developing and testing orientation estimation algorithms.

The software is designed around an abstraction layer that separates the source of sensor data from the algorithms that process it.

This allows replacing a simulated IMU with a physical sensor without modifying the application logic.

## High-Level Architecture

```mermaid
graph TD

Webots --> WebotsIMU
RealIMU --> HardwareIMU

WebotsIMU --> IIMU
HardwareIMU --> IIMU

IIMU --> OrientationFilter
OrientationFilter --> Logger
OrientationFilter --> Display
```