#include <stdio.h>

#define NUM_RATES ((int)(sizeof(value) / sizeof(value[0])))
#define INITIAL_BALANCE 100.00;

int main(void)
{
    int i, low_rate, num_years, year;
    double value[5];

    printf("Enter interest rate: ");
    scanf("%d", &low_rate);
    printf("Enter number of years: ");
    scanf("%d", &num_years);

    printf("\nYears");
    for (i = 0; i < NUM_RATES; i++)
    {
        printf("%6d%%", i);
        value[i] = INITIAL_BALANCE;
    }
    for (year = 0; year < num_years; year++)
    {
        printf("\n%3d   ", year);
        for (i = 0; i < NUM_RATES; i++)
        {
            for (int j = 0; j < 12; j++)
            {
                value[i] = value[i] * (1 + (low_rate + i) * .01);
            }
            printf("%7.2lf", value[i]);
        }
    }

    return 0;
}