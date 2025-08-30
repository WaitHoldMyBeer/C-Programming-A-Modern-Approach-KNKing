#include <stdio.h>

struct date
{
    int months, days, years;
};

int day_of_year(struct date d);
int compare_dates(struct date d1, struct date d2);

int main(void)
{
    struct date d1, d2;

    printf("Enter first date (mm/dd/yy): ");
    scanf("%d/%d/%d", &d1.months, &d1.days, &d1.years);
    printf("Enter the second date (mm/dd/yy): ");
    scanf("%d/%d/%d", &d2.months, &d2.days, &d2.years);

    int date_comp = compare_dates(d1, d2);

    if (date_comp > 0)
    {
        printf("%d/%d/%d is earlier than %d/%d/%d\n", d2.months, d2.days, d2.years, d1.months, d1.days, d1.years);
    }
    else if (date_comp < 0)
    {
        printf("%d/%d/%d is earlier than %d/%d/%d\n", d1.months, d1.days, d1.years, d2.months, d2.days, d2.years);
    }
    else
    {
        printf("%d/%d/%d is the same date as %d/%d/%d\n", d1.months, d1.days, d1.years, d2.months, d2.days, d2.years);
    }

    return 0;
}

int day_of_year(struct date d)
{
    int month_days[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int total = 0;
    int month = d.months;
    for (int i = 0; i < month; i++)
    {
        total += month_days[i];
    }
    if (month > 2 && d.years % 4 == 0 && d.years % 100 != 0)
    {
        total++;
    }
    total += d.days;
    return total;
}

// returns -1 if d1 is earler than d2, 1 if vice versa, 0 if same
int compare_dates(struct date d1, struct date d2)
{
    int d1day = day_of_year(d1);
    int d2day = day_of_year(d2);

    if (d1.years * 1000 + d1day > d2.years * 1000 + d2day)
    {
        return 1;
    }
    else if (d2.years * 1000 + d2day > d1.years * 1000 + d1day)
    {
        return -1;
    }
    else
    {
        return 0;
    }
}