#include <stdio.h>

int main(void)
{
    char *months[] = {"January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December"};
    int month, day, year;
    printf("Enter a date:");
    scanf(" %d / %d / %d", &month, &day, &year);
    printf("You entered the date %s %d, %d", months[month - 1], day, year);
}