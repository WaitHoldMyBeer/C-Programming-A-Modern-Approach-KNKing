#include <stdio.h>

int main(void)
{
    int num, digits = 0;
    printf("Enter a nonnegative number: ");
    scanf("%d", &num);

    do {
        digits++;
        num/=10;
    } while (num != 0);

    printf("Your number has %d digit(s).", digits);

    return 0;
}