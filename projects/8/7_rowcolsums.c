#include <stdio.h>

#define LEG 5

int main(void)
{
    int a[LEG][LEG], i, row_t[LEG] = {0}, col_t[LEG] = {0}, j;

    for (i = 0; i < LEG; i++)
    {
        col_t[i] = 0;
        printf("Enter row %d: ", i + 1);
        for (j = 0; j < LEG; j++)
        {
            row_t[j] = 0;
            scanf(" %d", &a[i][j]);
        }
    }
    for (i = 0; i < LEG; i++)
    {
        for (j = 0; j < LEG; j++)
        {
            row_t[i] += a[i][j];
            col_t[i] += a[j][i];
        }
    }

    printf("Row totals: ");
    for (i = 0; i < LEG; i++)
    {
        printf(" %d", row_t[i]);
    }
    printf("\nColumn totals: ");
    for (i = 0; i < LEG; i++)
    {
        printf(" %d", col_t[i]);
    }
    printf("\n");
    return 0;
}