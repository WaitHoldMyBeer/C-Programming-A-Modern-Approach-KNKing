#include <stdio.h>

int main(void)
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    for (int i = 1, m = 1, sum = 1; i <= num; m+=2, sum+=m, i++) {
        printf("%10d%10d\n", i, sum);
    }
    return 0;
}