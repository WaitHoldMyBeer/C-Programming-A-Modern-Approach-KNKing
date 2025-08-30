#include <stdio.h>

int main(void)
{
    double n, sum = 0;

    printf("This program sums a series of integers.\n");
    printf("Enter integers (0 to terminate): ");
    while (n != 0)
    {
        scanf("%lf", &n);
        sum += n;
    }
    printf("The sum is %f\n", sum);

    return 0;
}