#include <stdio.h>

int main(void)
{
    float i;
    float e;
    // printf("Enter approximate iteration: ");
    printf("Enter lowest term: ");
    scanf("%f", &i);
    for (int k = 1, j = 1; (1.0/j) > i; j=k*j, k++) {
        e += (1.0/j);
    }
    printf("E is approximately %f.", e);
}