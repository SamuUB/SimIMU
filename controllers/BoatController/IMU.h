#pragma once

#include "IMUData.h"

class IMU {
	public:
		virtual ~IMU() = default;

		virtual bool initialize() = 0;

		virtual IMUData read() = 0;
};