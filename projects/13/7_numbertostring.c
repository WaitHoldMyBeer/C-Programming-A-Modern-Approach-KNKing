/*
Chapter 5 Project 11 extension
*/

#include <stdio.h>

int main(void)
{
    char *tens[] = {"", "", "twenty-", "thirty-", "fourty-", "fifty-", "sixty-", "seventy-", "eighty-", "ninety-"};
    char *teens[] = {"ten", "eleven", "twelve", "thirteen", "fourteen", "fifteen", "sixteen", "seventeen", "eighteen", "ninteen"};
    char *ones[] = {"", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"};
    int onesdig, tensdig;

    printf("Enter a two-digit number: ");
    scanf("%1d%1d", &tensdig, &onesdig);

    printf("You entered the number ");

    if (tensdig != 1)
    {
        printf("%s%s", tens[tensdig], ones[onesdig]);
    }
    else
    {
        printf("%s", teens[onesdig]);
    }
    printf(".");

    return 0;
}