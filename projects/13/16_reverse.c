#include <stdio.h>

void reverse(char *message);

int main(void)
{
    char a[50];
    char *p = a;
    printf("Enter a message: ");
    while ((*p++ = getchar()) != '\n')
    {
    }
    *--p = 0;

    reverse(a);
    printf("Reversal is: %s", a);
}

void reverse(char *message)
{
    char *p = message;
    char *e = message;
    char temp;
    while (*e)
    {
        e++;
    }
    e--;
    while (p < e)
    {
        temp = *p;
        *p = *e;
        *e = temp;
        p++;
        e--;
    }
}