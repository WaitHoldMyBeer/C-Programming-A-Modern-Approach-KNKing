#include <stdio.h>

#define TWENTY 20
#define TEN 10
#define FIVE 5
#define ONE 1

void pay_amount(int dollars, int *twenties, int *tens, int *fives, int *ones);

int main(void)
{
    int amount, *twenties, *tens, *fives, *ones; // uninitialized variable/identifier

    printf("Enter a dollar amount: ");
    scanf("%d", &amount);

    pay_amount(amount, twenties, tens, fives, ones);

    printf("$20 bills: %d\n$10 bills: %d\n $5 bills: %d\n $1 bills: %d", *twenties, *tens, *fives, *ones);

    return 0;
}

void pay_amount(int dollars, int *twenties, int *tens, int *fives, int *ones)
{
    *twenties = dollars / TWENTY;
    dollars = dollars - *twenties * TWENTY;
    *tens = dollars / TEN;
    dollars = dollars - *tens * TEN;
    *fives = dollars / FIVE;
    dollars = dollars - *fives * FIVE;
    *ones = dollars;
}