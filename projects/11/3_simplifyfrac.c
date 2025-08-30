#include <stdio.h>

void reduce(int numerator, int denominator, int *reduced_numerator, int *reduced_denominator)
{
    int m, n, temp;
    n = numerator;
    m = denominator;
    while (n != 0)
    {
        temp = m % n;
        m = n;
        n = temp;
    }

    *reduced_numerator = numerator / m;
    *reduced_denominator = denominator / m;
}

int main(void)
{
    int den, num, *pn, *pd;
    printf("Enter a fraction: ");
    scanf("%d/%d", &num, &den);

    reduce(num, den, pn, pd);
    printf("In lowest terms: %d/%d", *pn, *pd);

    return 0;
}
