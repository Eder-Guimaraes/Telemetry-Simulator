#include "Telemetry.h"
#include <stdlib.h>

void printTelemetry(struct SensorData data) {
    printf("=============================\n");
    printf("   Telemetry Simulator\n");
    printf("=============================\n\n");

    printf("pH: %.2f pH\n", data.ph);
    printf("Conductivity: %.2f uS/cm\n", data.condut);
    printf("Temperature: %.2f C\n", data.temperature);

    printf("Water Level: ");

    if(data.waterLevel)
        printf("HIGH\n");
    else
        printf("LOW\n");
}