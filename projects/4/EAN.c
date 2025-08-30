#include <stdio.h>

int main(void)
{
    int one, two, three, four, five, six, seven, eight, nine, ten, eleven, twelve, sum1, sum2, check_digit;
    
    printf("Enter the first 12 digits of an EAN: ");
    scanf("%1d%1d%1d%1d%1d%1d%1d%1d%1d%1d%1d%1d", &one, &two, &three, &four, &five, &six, &seven, &eight, &nine, &ten, &eleven, &twelve);

    sum1 = two+four+six+eight+ten+twelve;
    sum2 = one+three+five+seven+nine+eleven;

    check_digit = 9 - (sum1*3 + sum2 - 1) % 10;

    printf("Check digit: %d", check_digit);
}