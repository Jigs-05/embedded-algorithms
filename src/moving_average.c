#include "moving_average.h"

#define WINDOW_SIZE 5

float moving_average(float new_sample)
{
    static float buffer[WINDOW_SIZE] = {0};
    static int index = 0;
    static int count = 0;
    static float sum = 0;

    sum -= buffer[index];

    buffer[index] = new_sample;

    sum += new_sample;

    index = (index + 1) % WINDOW_SIZE;

    if(count < WINDOW_SIZE)
        count++;

    return sum / count;
}
