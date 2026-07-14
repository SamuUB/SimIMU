# ADR-0001

## Title

Use an abstract interface (IIMU) to decouple the application from the IMU implementation.

## Status

Accepted

## Context

The software must work both with a simulated IMU (Webots) and a real hardware IMU connected to a Raspberry Pi.

## Decision

Define an abstract interface called `IIMU`.

Every IMU implementation must inherit from this interface.

## Consequences

### Advantages

- Loose coupling
- Easier testing
- Easy hardware replacement
- Better scalability

### Disadvantages

- Slightly higher complexity