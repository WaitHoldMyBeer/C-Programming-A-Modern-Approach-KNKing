#include <stdio.h>
#include <math.h>

struct flight
{
    int departure_time;
    int arrival_time;
};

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
    struct flight flights[8] = {{8 * 60, 10 * 60 + 16}, {9 * 60 + 43, 11 * 60 + 52}, {11 * 60 + 19, 13 * 60 + 31}, {12 * 60 + 47, 15 * 60}, {14 * 60, 16 * 60 + 8}, {15 * 60 + 45, 17 * 60 + 55}, {15 * 60, 21 * 60 + 20}, {21 * 60 + 45, 23 * 60 + 58}};
    int lowest_diff, diff, index, i, hour, minute;
    // 8a.m. vs 9:45 p.m.
    lowest_diff = 24 * 60;
    for (int i = 0; i < 8; i++)
    {
        diff = fabs(flights[i].departure_time - desired_time);
        if (diff < lowest_diff)
        {
            lowest_diff = diff;
            index = i;
        }
    }

    *departure_time = flights[index].departure_time;
    *arrival_time = flights[index].arrival_time;
}