#include <stdio.h>

#define LEG 5

int main(void)
{
    int a[LEG][LEG], i, row_t[LEG] = {0}, col_t[LEG] = {0}, j, high[LEG] = {0}, low[LEG];

    printf("Quiz                     ");
    for (i = 0; i < LEG; i++)
        printf("%-3d", i);
    printf("\n");
    for (i = 0; i < LEG; i++)
    {
        col_t[i] = 0;
        high[i] = -1;
        low[i] = 101;
        printf("Enter student scores %d: ", i + 1);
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
            if (a[j][i] > high[i])
                high[i] = a[j][i];
            low[i] = a[j][i] < low[i] ? a[j][i] : low[i];
        }
    }

    printf("Quiz averages: ");
    for (i = 0; i < LEG; i++)
    {
        printf(" %f", col_t[i] / (float)LEG);
    }
    printf("\nQuiz High Scores: ");
    for (i = 0; i < LEG; i++)
    {
        printf(" %d", high[i]);
    }
    printf("\nQuiz Low Scores: ");
    for (int i = 0; i < LEG; i++)
        printf(" %d", low[i]);

    printf("\nStudent totals: ");
    for (i = 0; i < LEG; i++)
    {
        printf(" %d", row_t[i]);
    }

    printf("\nStudent averages: ");
    for (i = 0; i < LEG; i++)
    {
        printf(" %f", (float)row_t[i] / LEG);
    }
    printf("\n");
    return 0;
}