#include <stdio.h>

int power(int x, int n)
{
    if (n == 0)
        return 1;
    return x % 2 == 1 ? x * power(x, n - 1) : x * power(x * x, n / 2);
}

int main(void)
{
    int x, n, product;

    printf("Enter number: ");
    scanf("%d", &x);
    printf("Enter power: ");
    scanf("%d", &n);

    product = power(x, n);

    printf("The product is %d", product);
}