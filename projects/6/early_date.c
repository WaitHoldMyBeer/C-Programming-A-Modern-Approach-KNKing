#include <stdio.h>

int main(void)
{
    int month1, day1, year1, month2, day2, year2, first;

    printf("Enter a date (mm/dd/yy): ");
    scanf("%d/%d/%d", &month1, &day1, &year1);

    for (;;) {
        printf("Enter a date (mm/dd/yy): ");
        scanf("%d/%d/%d", &month2, &day2, &year2);

        if (month2 == 0 && day2 == 0 && year2 == 0) {
            break;
        }
        if (year1 > year2) {
            first = 1;
        }
        else if (year2 > year1) {
            first = 0;
        }
        else if (month1 > month2) {
            first = 1;
        }
        else if (month2 > month1) {
            first = 0;
        }
        else if (day1 > day2) {
            first = 1;
        }
        else {
            first = 0;
        }
        if (first == 1) {
            month1 = month2;
            day1 = day2;
            year1 = year2;
        }
    }
    printf("%.2d/%.2d/%.2d is the earliest date", month1, day1, year1);
    
    
    return 0;
}