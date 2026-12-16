#include "mpu.h"
#include "i2c_ex.h"
#include "hal_types.h"

// To do: fix
void MPUSetup(uint8 gyroScaleSelection, uint8 accelScaleSelection)
{
    uint8 buf[2] = { MPU_GYRO_CONFIG, gyroScaleSelection };
    HalI2CWriteEx(MPU_ADDRESS, 2, buf, TRUE);

    buf[0] = MPU_ACCEL_CONFIG;
    buf[1] = accelScaleSelection;
    HalI2CWriteEx(MPU_ADDRESS, 2, buf, TRUE);
}

void MPUReadGyro(uint16 data[3])
{
    uint8 gyroOutAddress = MPU_GYRO_XOUT;
    HalI2CWriteEx(MPU_ADDRESS, 1, (uint8*)(&gyroOutAddress), FALSE);
    HalI2CReadEx(MPU_ADDRESS, 6, (uint8*)data, TRUE);
}

void MPUReadAccelerometer(uint16 data[3])
{
    uint8 accelOutAddress = MPU_ACCEL_XOUT;
    HalI2CWriteEx(MPU_ADDRESS, 1, (uint8*)(&accelOutAddress), FALSE);
    HalI2CReadEx(MPU_ADDRESS, 6, (uint8*)data, TRUE);
}