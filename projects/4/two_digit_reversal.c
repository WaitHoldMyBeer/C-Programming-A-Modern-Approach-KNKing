#include <stdio.h>

int main(void) {
    int hundo_digit, tens_digit, ones_digit;

    printf("Enter a three-digit number: ");
    scanf("%1d%1d%1d", &hundo_digit, &tens_digit, &ones_digit);

    printf("The reversal is: %d%d%d", ones_digit, tens_digit, hundo_digit);

    return 0;
}