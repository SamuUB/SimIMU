/**
* @file IMUData.h
* @brief Defines a single IMU measurement.
*/
#pragma once //para que solo se añada una vez ern compilación el .h

 /**
 * @brief Represents a complete IMU measurement.
 *
 * This structure groups together all the information acquired from an
 * Inertial Measurement Unit (IMU) at a specific instant in time.
 *
 * A measurement includes:
 * - Accelerometer readings.
 * - Gyroscope readings.
 * - Orientation angles.
 * - Timestamp.
 */
struct IMUData {
	/**
	* @brief Acceleration along the X axis (m/s²).
	* @unit m/s²
	*/
	double ax = 0.0;
	/**
	* @brief Acceleration along the Y axis.
	* @unit m/s²
	*/
	double ay = 0.0;
	/**
	* @brief Acceleration along the Z axis.
	* @unit m/s²
	*/
	double az = 0.0;

	/**
	* @brief Angular velocity around the X axis.
	* @unit rad/s
	*/
	double gx = 0.0;
	/**
	* @brief Angular velocity around the Y axis.
	* @unit rad/s
	*/
	double gy = 0.0;
	/**
	* @brief Angular velocity around the Z axis.
	* @unit rad/s
	*/
	double gz = 0.0;

	/**
	* @brief Roll angle.
	* @unit rad
	*/
	double roll = 0.0;
	/**
	* @brief Pitch angle.
	* @unit rad
	*/
	double pitch = 0.0;
	/**
	* @brief Yaw angle.
	* @unit rad
	*/
	double yaw = 0.0;

	/**
	* @brief Time of reading.
	* @unit s
	*/
	double timestamp = 0.0;
};