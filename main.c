#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<unistd.h>

#include "sensor.h"
#include "system.h"
#include "logger.h"

int main()
{
    srand((unsigned int)time(NULL));  /*srand-> Seed Random . Computer randomly generate a number using a formula . So when it starts from a number then it will be a sequence.
                        so to seed a starting number ,we are using time, because time will be changing*/
    SystemState currentState;

    int count = 0;

    while(count<60)
    {
        float temperature = readTemperature();
        float pressure = readPressure();

        currentState = evaluateSystem(temperature,pressure);
        printSystemState(currentState,temperature,pressure);
        logData(temperature, pressure, currentState);


        sleep(1);
        count++;
    }
    return 0;
}