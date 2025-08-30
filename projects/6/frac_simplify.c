#include <stdio.h>

int main(void)
{
    int den, num, m, n, temp;
    printf("Enter a fraction: ");
    scanf("%d/%d", &n,&m);
    den = m;
    num = n;
    while (n!= 0) {
        temp = m%n;
        m = n;
        n=temp;
    }

    printf("In lowest terms: %d/%d", num/m, den/m);

    return 0;
}