#ifndef SENSOR_H
#define SENSOR_H

struct SensorData {
    float ph;
    float condut; // Conductivity
    float temperature;
    int waterLevel; // It is just 0 or 1, like a bool
};

struct SensorData readSensors(void);

#endif