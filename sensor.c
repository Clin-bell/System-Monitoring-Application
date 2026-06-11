#include<stdlib.h>

float readTemperature()
{
    int faultChance = rand() % 100;        //0 to 119 

    if(faultChance <= 10)
    {
        return -1;
    }

    return rand() % 120;
}

float readPressure()
{
    int faultChance = rand() % 100;

    if(faultChance <= 10)
    {
        return -1;
    }
    return rand() % 180;        //0 to 119 
}