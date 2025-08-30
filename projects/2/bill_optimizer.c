#include <stdio.h>

#define TWENTY 20
#define TEN 10
#define FIVE 5
#define ONE 1

int main(void)
{
    int amount, twenties, tens, fives, ones; //uninitialized variable/identifier
    
    printf("Enter a dollar amount: ");
    scanf("%d", &amount);

    twenties = amount/TWENTY;
    amount = amount-twenties*TWENTY;
    tens = amount/TEN;
    amount = amount-tens*TEN;
    fives = amount/FIVE;
    amount = amount-fives*FIVE;
    ones = amount;

    printf("$20 bills: %d\n$10 bills: %d\n $5 bills: %d\n $1 bills: %d", twenties, tens, fives, ones);

    return 0;
}