#include<stdio.h>

#include "system.h"

SystemState evaluateSystem(float temp,float pressure)
{
    if(temp < 0 || pressure < 0)
        return FAULT;
    
    if(temp > 90 || pressure > 150)
        return CRITICAL;

    if(temp >= 70 || pressure >= 120)
        return WARNING;

    return NORMAL;
}

void printSystemState(SystemState state,float temp,float pressure)
{
    printf("Temp : %.2f | Pressure : %.2f | State : ", temp,pressure);

    switch (state)
    {
        case NORMAL:
            printf("NORMAL");
            break;
        case WARNING:
            printf("WARNING");
            break;
        case CRITICAL:
            printf("CRITICAL");
            break;
        case FAULT:
            printf("FAULT - Sensor Failure!");
            break;
    } 
    printf("\n");
}