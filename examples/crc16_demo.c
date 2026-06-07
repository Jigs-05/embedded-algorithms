#include <stdio.h>
#include <stdint.h>

#include "../src/utils/crc16.h"

int main(void)
{
    uint8_t message[] = "Hello";

    uint16_t crc = crc16_compute(message, 5);

    printf("Message: Hello\n");
    printf("CRC16: 0x%04X\n", crc);

    return 0;
}