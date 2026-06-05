#include <stdio.h>
#include "../src/filters/moving_average.h"

int main()
{
    float data[] = {10, 12, 14, 16, 18, 20};

    for(int i = 0; i < 6; i++)
    {
        float output = moving_average(data[i]);

        printf("Input: %.2f  Output: %.2f\n",
               data[i],
               output);
    }

    return 0;
}
