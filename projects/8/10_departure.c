#include <stdio.h>
#include <math.h>

int main(void)
{

    // initializers
    int departures[8] = {8 * 60, 9 * 60 + 43, 11 * 60 + 19, 12 * 60 + 47, 14 * 60, 15 * 60 + 45, 15 * 60, 21 * 60 + 45};
    int hour, minute, time, lowest_diff, diff, index, i;

    // assign using scan
    printf("Enter a 24-hour time: ");
    scanf("%d :%d", &hour, &minute);

    lowest_diff = 24 * 60;
    // convert to minutes
    time = 60 * hour + minute;

    for (i = 0; i < 8; i++)
    {
        diff = fabs(departures[i] - time);
        if (diff < lowest_diff)
        {
            lowest_diff = diff;
            index = i;
        }
    }

    hour = departures[index] / 60;
    minute = departures[index] % 60;
    printf("The closest departure time is %d:%.2d.", hour, minute);

    return 0;
}