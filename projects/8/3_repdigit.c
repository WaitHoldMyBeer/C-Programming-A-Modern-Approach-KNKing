#include <stdio.h>
#include <stdbool.h>

int main(void)
{
    bool digit_seen[10] = {false};
    bool seen = false;
    int digit;
    long n;

    printf("Enter numbers (0 to stop): ");

    scanf("%ld", &n);
    while (n != 0)
    {
        while (n > 0)
        {
            digit = n % 10;
            if (digit_seen[digit] == true)
            {
                seen = true;
            }
            digit_seen[digit] = true;
            n /= 10;
        }
        scanf("%ld", &n);
    }

    if (seen == 0)
    {
        printf("No repeated digit\n ");
    }
    else
    {
        printf("Repeated digit");
    }
}