/**
* @file WebotsIMU.h
* @brief Declaration of the Webots IMU implementation.
*
* @details
* This class implements the IIMU interface using the sensors provided
* by the Webots simulator.
*/

/**
* @brief Webots implementation of the IIMU interface.
*
* @details
* This class acquires IMU data from the Webots simulator.
* It provides access to accelerometer, gyroscope and orientation
* measurements through the generic IIMU interface.
*/
class WebotsIMU : public IIMU
{
public:
    
    /**
    * @brief Constructs a WebotsIMU object.
    *
    * @param robot Reference to the Webots robot owning the sensors.
    */
    explicit WebotsIMU(webots::Robot& robot);

    /**
    * @brief Initializes the simulated IMU.
    *
    * @return true if initialization succeeds.
    * @return false otherwise.
    */
    bool initialize() override;

    /**
    * @brief Reads the latest IMU measurement.
    *
    * @return A complete IMUData structure containing the latest
    * accelerometer, gyroscope and orientation measurements.
    */
    IMUData read() override;

private:
    /**
    * @brief Pointer to the Webots robot instance.
    */
    Robot& robot_;
    /**
    * @brief Pointer to the Webots accelerometer device.
    */
    Accelerometer* accelerometer_;
    /**
    * @brief Pointer to the Webots gyro device.
    */
    Gyro* gyro_;
    /**
    * @brief Pointer to the Webots inertial unit.
    */
    InertialUnit* inertialUnit_;
    /**
    * @brief Simulation time step.
    * @unit ms
    */
    int timeStep_;
};