#include <stdio.h>

#define INCHES_PER_POUND 166

int main(void)
{
    int volume;
    int height = 8;
    int width = 8;
    int length = 10;
    volume = height*width*length;

    printf("Dimensional Weight: %d", (volume+INCHES_PER_POUND-1) / INCHES_PER_POUND);
}