#include <stdio.h>

int main(void)
{
    int hour, minute, time, previous_difference, difference, ch;

    printf("Enter a 12-hour time: ");
    scanf("%d :%d ", &hour, &minute);
    ch = getchar();

    time = 60 * (hour + (hour == 12 && ch == 'a' || ch == 'p' ? 12 : 0)) % 24 + minute;

    printf("Closest departure time is ");
    if ((8 * 60 - time) > (3 * 60 + 45 + time))
    {
        printf("9:45 p.m., arriving at 11:58 p.m.");
    }
    else if (9 * 60 + 43 - time > time - 8 * 60)
    {
        printf("8:00 a.m., arriving at 10:16 a.m.");
    }
    else if (11 * 60 + 19 - time > time - (9 * 60 + 43))
    {
        printf("9:43 a.m., arriving at 11:52 a.m.");
    }
    else if (12 * 60 + 47 - time > time - (11 * 60 + 19))
    {
        printf("11:19 a.m., arriving at 1:31 p.m.");
    }
    else if (14 * 60 - time > time - (12 * 60 + 47))
    {
        printf("12:47 p.m., arriving at 3:00 p.m.");
    }
    else if (15 * 60 + 45 - time > time - (14 * 60))
    {
        printf("2:00 p.m., arriving at 4:08 p.m.");
    }
    else if (19 * 60 - time > time - (15 * 60 + 45))
    {
        printf("3:45 p.m., arriving at 5:55 p.m.");
    }
    else if (21 * 60 + 45 - time > time - (19 * 60))
    {
        printf("7:00 p.m., arriving at 9:20 p.m.");
    }
    else
    {
        printf("9:45 p.m., arriving at 11:58 p.m.");
    }

    return 0;
}