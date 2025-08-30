#include <stdio.h>

int compute_polynomial(int x)
{ // default to int
    return ((((((3 * x + 2) * x - 5) * x - 1) * x) + 7) * x) - 6;
}

int main(void)
{
    int x, value;

    printf("Enter a value for x: ");
    scanf("%d", &x);

    value = compute_polynomial(x);

    printf("%d", value);
}