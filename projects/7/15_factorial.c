#include <stdio.h>

int main(void)
{
    int in;
    long double factorial = 1;

    printf("Enter a positive integer: ");
    scanf("%d", &in);

    for (double i = 2; i <= in; i++)
    {
        factorial *= i;
    }

    printf("Factorial of %d: %Lf", in, factorial);
}

/*
(a) 7
(b) 16
(c) 16
(d) 25
(e) 34
(f) 170
(g) 170
*/