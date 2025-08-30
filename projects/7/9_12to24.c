#include <stdio.h>
#include <ctype.h>

int main(void)
{
    int hour, minute;
    char ch;

    printf("Enter a 12-hour time: ");

    scanf("%d:%d ", &hour, &minute);
    ch = getchar();

    if (hour == 12 && toupper(ch) == 'A' || (toupper(ch) == 'P' && hour != 12))
    {
        hour += 12;
        hour = hour % 24;
    }

    printf("Equivalent 24-hour time: %d:%.2d", hour, minute);
}