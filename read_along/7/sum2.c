#include <stdio.h>

int main(void)
{
    long n, sum = 0;

    printf("This program sums a series of integers.\n");
    printf("Enter integers (0 to terminate): ");
    while (n != 0)
    {
        scanf("%ld", &n);
        sum += n;
    }
    printf("The sum is %ld\n", sum);

    return 0;
}