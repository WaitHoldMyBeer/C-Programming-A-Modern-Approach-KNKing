#include <stdio.h>
#include <math.h>

void find_closest_flight(int desired_time, int *departure_time, int *arrival_time);

int main(void)
{

    int hour, minute, desired_time, *departure_time, *arrival_time;
    printf("Enter a 24 hour time: ");
    scanf("%d :%d", &hour, &minute);

    desired_time = hour * 60 + minute;

    find_closest_flight(desired_time, departure_time, arrival_time);

    printf("Closest departure time is: %d:%.2d\nClosest arrival time is: %d:%.2d", *departure_time / 60, *departure_time % 60, *arrival_time / 60, *arrival_time % 60);
}

void find_closest_flight(int desired_time, int *departure_time, int *arrival_time)
{
    int departures[8] = {8 * 60, 9 * 60 + 43, 11 * 60 + 19, 12 * 60 + 47, 14 * 60, 15 * 60 + 45, 15 * 60, 21 * 60 + 45}, lowest_diff, diff, index, i, hour, minute, arrivals[8] = {10 * 60 + 16, 11 * 60 + 52, 13 * 60 + 31, 15 * 60, 16 * 60 + 8, 17 * 60 + 55, 21 * 60 + 20, 23 * 60 + 58};
    // 8a.m. vs 9:45 p.m.
    lowest_diff = 24 * 60;
    for (int i = 0; i < 8; i++)
    {
        diff = fabs(departures[i] - desired_time);
        if (diff < lowest_diff)
        {
            lowest_diff = diff;
            index = i;
        }
    }

    *departure_time = departures[index];
    *arrival_time = arrivals[index];
}