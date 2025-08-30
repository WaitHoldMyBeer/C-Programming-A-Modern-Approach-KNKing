#include <stdio.h>

#define TAX_PERCENT 1.05f

int main(void)
{
    float amount, final;

    printf("Enter an amount: ");
    scanf("%f", &amount);

    final = amount * TAX_PERCENT;

    printf("With tax added: $%f", final);

    return 0;
}