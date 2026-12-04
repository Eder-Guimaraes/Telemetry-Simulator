#include "Telemetry.h"
#include "Sensor.h"

int main(void)
{
    printTelemetryHeader();

    while(1)
    {
        struct SensorData data = readSensors();

        updateTelemetry(data);

        sleep(1);
    }

    return 0;
}