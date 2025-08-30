#include <stdio.h>

#define N 10

void max_min(int a[], int n, int *max_value, int *min_value);

int main(void)
{
    printf("Enter %d Numbers: ", N);
    int n, max, min, max_value, min_value, a[10];
    for (int i = 0; i < N; i++)
    {
        scanf(" %d", &a[i]);
    }
    max_min(a, N, &max_value, &min_value);
    printf("Largest: %d\n", max_value);
    printf("Smallest: %d", min_value);
}

void max_min(int a[], int n, int *max_value, int *min_value)
{
    for (int i = 0; i < n; i++)
    {
        if (a[i] > *max_value)
        {
            *max_value = a[i];
        }
        if (a[i] < *min_value)
        {
            *min_value = a[i];
        }
    }
}