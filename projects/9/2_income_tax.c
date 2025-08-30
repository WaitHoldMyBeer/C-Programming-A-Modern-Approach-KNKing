#include <stdio.h>

float find_tax(float income)
{
    int tax;
    if (income <= 750)
        tax = income * .01;
    else if (income <= 2250)
        tax = 7.50 + (income - 750) * .02;
    else if (income <= 3750)
        tax = 37.50 + (income - 2250) * .03;
    else if (income <= 5250)
        tax = 82.50 + (income - 3750) * .04;
    else if (income <= 7000)
        tax = 142.5 + (income - 5250) * .05;
    else
        tax = 230 + .06 * (income - 7000);

    return tax;
}

int main(void)
{
    float income;

    printf("Enter income: ");
    scanf("%f", &income);

    printf("You have $%.2f due in taxes.", find_tax(income));

    return 0;
}