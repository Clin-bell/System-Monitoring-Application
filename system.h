#ifndef SYSTEM_H
#define SYSTEM_H

typedef enum
{
    NORMAL,
    WARNING,
    CRITICAL,
    FAULT
}SystemState;

SystemState evaluateSystem(float temp,float pressure);
void printSystemState(SystemState state,float temp,float pressure);

#endif