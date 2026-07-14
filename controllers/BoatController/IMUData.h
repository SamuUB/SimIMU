#pragma once //para que solo se añada una vez ern compilación el .h
struct IMUData {
	double ax;
	double ay;
	double az;

	double gx;
	double gy;
	double gz;

	double roll;
	double pitch;
	double yaw;
};