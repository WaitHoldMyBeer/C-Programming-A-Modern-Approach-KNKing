#include <stdio.h>

int main(void)
{
    int month1, day1, year1, month2, day2, year2, first;

    printf("Enter first date (mm/dd/yy): ");
    scanf("%d/%d/%d", &month1, &day1, &year1);
    printf("Enter the second date (mm/dd/yy): ");
    scanf("%d/%d/%d", &month2, &day2, &year2);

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
    if (first == 0) {
        printf("%d/%d/%.2d is earlier than %d/%d/%.2d", month1, day1, year1, month2, day2, year2);
    }
    else {
        printf("%d/%d/%.2d is earlier than %d/%d/%.2d", month2, day2, year2, month1, day1, year1);
    }
    
    return 0;
}