#ifndef MPU_H
#define MPU_H

#include "hal_types.h"

#define MPU_ADDRESS 0x68
#define MPU_GYRO_XOUT 0x43
#define MPU_ACCEL_XOUT 0x3B
#define MPU_GYRO_CONFIG 0x1B
#define MPU_ACCEL_CONFIG 0x1C
#define MPU_PWR_MGMT_1 0x6B

// Gyro full scale selection      +- deg/sec
#define MPU_GYRO_FS_SEL_0 0  //   250 deg/s
#define MPU_GYRO_FS_SEL_1 1  //   500 deg/s
#define MPU_GYRO_FS_SEL_2 2  //  1000 deg/s
#define MPU_GYRO_FS_SEL_3 3  //  2000 deg/s

// Accelerometer full scale selection +- gs
#define MPU_ACCEL_FS_SEL_0 0  //   2 g
#define MPU_ACCEL_FS_SEL_1 1  //   4 g
#define MPU_ACCEL_FS_SEL_2 2  //   8 g
#define MPU_ACCEL_FS_SEL_3 3  //  16 g

// Handles interfacing with MPU6050 gyroscope and accelerometer

// Setup the motion processing unit and select scales
void MPUSetup(uint8 gyroScaleSelection, uint8 accelScaleSelection);

// Read gyro data into the buffer
void MPUReadGyro(uint16 data[3]);

// Read accelerometer data into the buffer
void MPUReadAccelerometer(uint16 data[3]);

#endif