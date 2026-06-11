#include<stdio.h>
#include<string.h>
#include<time.h>

#include "logger.h"

void logData(float temp, float pressure , SystemState state)
{
    FILE *fp = fopen("systemLog.txt","a");

    if(!fp)
    {
        printf("Error Opening log file.!\n");
        return;
    }

    time_t now = time(NULL);
    char *timeStr = ctime(&now);

    timeStr[strlen(timeStr) - 1] = '\0';

    fprintf(fp,"[%s] Temp : %.2f    |   Pressure : %.2f    |   State : %d   \n",timeStr, temp, pressure, state);

    fclose(fp);
     
}
