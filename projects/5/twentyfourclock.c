#include <stdio.h>

int main(void)
{
    int hours, minutes;
    printf("Enter a 24-hour time: ");
    scanf("%d :%d", &hours, &minutes);

    hours = hours > 13 ? hours - 12 : hours;

    printf("Equivalent 12-hour time: %d:%.2d", hours, minutes);

    return 0;
}