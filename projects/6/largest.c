#include <stdio.h>

int main(void)
{
    float in, largest = 0;

    printf("Enter a number: ");
    scanf("%f", &in);

    while (in > 0) {
        if (largest < in) {
            largest = in;
        }
        printf("Enter a number: ");
        scanf("%f", &in);
    }

    printf("The largest number entered was %f", largest);

    return 0;
}