#include <stdio.h>

int main(void)
{
    int d, n;
    printf("Enter a number to check for primality.");
    scanf("%d", &n);
    for (d = 2; d*d < n; d++) {
        if (n%d == 0) {
            break;
        }
    }
    d++;
    if (d*d < n) {
        printf("%d is not a prime number.", n);
    }
    else {
    printf("%d is a prime number.", n);
    }
    return 0;
}