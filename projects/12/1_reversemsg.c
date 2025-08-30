#include <stdio.h>

int main(void)
{
    char a[50];
    char *p = a;
    printf("Enter a message: ");
    while ((*p++ = getchar()) != '\n')
    {
    }
    printf("Reversal is: ");

    p--;
    while (p-- >= a)
    {
        printf("%c", *p);
    }
}