#include <stdio.h>

#define PI 3.141592653
#define VOLUME_RATIO (4.0f/3.0f)

int main(void)
{
    float radius;
    printf("Enter radius: ");
    scanf("%f", &radius);
    float volume = VOLUME_RATIO*PI*radius*radius*radius;
    printf("The volume is: %.3f (rounded to the nearest thousandth)", volume);
}