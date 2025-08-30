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
    if (seen == 0)
    {
        printf("No repeated digit\n ");
    }
    else
    {
        printf("Repeated digit(s): ");
        for (int i = 0; i < 10; i++)
        {
            if (digit_seen[i] > 1)
            {
                printf("%d ", i);
            }
        }
    }
}