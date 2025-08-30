#include <stdio.h>

int main(void)
{
    int days, start;
    printf("Enter number of days in month: ");
    scanf("%d", &days);
    printf("Enter starting day of the week: ");
    scanf("%d", &start);
    for (int i = 1; i <= days+start; i++) {
        if (i < start) {
            printf("   ");
        }
        else {
            printf("%2d ", i-start+1);
        }
        if (i % 7 == 0) {
            printf("\n");
        }
    }
    return 0;
}