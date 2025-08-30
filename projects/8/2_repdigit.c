#include <stdio.h>
#include <stdbool.h>

int main(void)
{
    int digit_seen[10] = {0};
    int digit;
    long n;
    bool seen = false;

    printf("Enter a number: ");
    scanf("%ld", &n);

    while (n > 0)
    {
        digit = n % 10;
        if (digit_seen[digit] > 0)
        {
            seen = true;
        }
        digit_seen[digit]++;
        n /= 10;
    }

    printf("Digit:          ");
    for (int i = 0; i < 10; i++)
    {
        printf("%-3d", i);
    }
    printf("\nOccurences:     ");
    for (int i = 0; i < 10; i++)
    {
        printf("%-3d", digit_seen[i]);
    }
    printf("\n");
    return 0;
}