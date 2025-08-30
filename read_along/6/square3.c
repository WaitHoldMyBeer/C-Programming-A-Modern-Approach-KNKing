#include <stdio.h>

int main(void)
{
    int i = 1, n, odd = 3;

    printf("This program prints a table of squares.\n");
    printf("Enter number of entries in table: ");
    scanf("%d", &n);

    for (int square = 1; i <= n; odd += 2) {
        printf("%10d%10d\n", i, square);
        i++;
        square += odd;
    }

    return 0;
}