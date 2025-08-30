#include <stdio.h>

int main(void) {
    int number, ones, eights, sixteens, sixtyfours, fivetwelves;

    printf("Enter a number between 0 and 32762: ");
    scanf("%d", &number);

    ones = number%8;
    eights = (number/=8)%8;
    sixteens = (number/=8) % 8;
    sixtyfours = (number/=8) % 8;
    fivetwelves = (number /= 8) % 8;

    printf("In octal, your number is: %d%d%d%d%d", fivetwelves, sixtyfours, sixteens, eights, ones);

    return 0;
}