#include "../include/Telemetry.h"
#include <stdio.h>

void printTelemetryHeader(void)
{
    printf("=============================\n");
    printf("   Telemetry Simulator\n");
    printf("=============================\n\n");

    printf("pH: \n");
    printf("Conductivity: \n");
    printf("Temperature: \n");
    printf("Water Level: \n");
}

void updateTelemetry(struct SensorData data)
{
    printf("\033[4A"); // sobe 4 linhas

    printf("pH: %.2f pH\n", data.ph);
    printf("Conductivity: %.2f uS/cm\n", data.condut);
    printf("Temperature: %.2f C\n", data.temperature);

    printf("Water Level: ");

    if(data.waterLevel)
        printf("HIGH - Tem Agua\n");
    else
        printf("LOW - Sem Agua\n");
}