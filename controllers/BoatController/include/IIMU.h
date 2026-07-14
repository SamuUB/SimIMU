#pragma once

#include "IMUData.h"

/**
 * @brief Generic interface for any Inertial Measurement Unit.
 *
 * Defines the minimum functionality required by any IMU implementation,
 * regardless of whether the data comes from a simulator or real hardware.
 */
class IIMU
{
public:

    virtual ~IIMU() = default;

    /**
     * @brief Initializes the IMU.
     *
     * @return true if initialization succeeds.
     * @return false otherwise.
     */
    virtual bool initialize() = 0;

    /**
     * @brief Reads a complete IMU measurement.
     *
     * @return Latest IMU sample.
     */
    virtual IMUData read() = 0;
};