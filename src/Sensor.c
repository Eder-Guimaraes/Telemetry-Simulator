#include <stdlib.h>
#include "Sensor.h"

struct SensorData readSensors(void) {

    struct SensorData data;

    data.ph = 6.5 + ((float)rand() / RAND_MAX) * 1.5, // 6.5 pH to 8.0 pH
    data.condut = 300.0 + ((float)rand() / RAND_MAX) * 200.0, // 300 to 500 µS/cm
    data.temperature = 20.0 + ((float)rand() / RAND_MAX) * 10.0; // 20°C to 30°C

    data.waterLevel = rand() % 2; // 0 or 1

    return data;
}