#include <stdio.h>

int main(void)
{
    char last, ch;

    printf("Enter a first and last name: ");
    scanf(" ");
    last = getchar();
    while (getchar() != ' ')
        ;
    while ((ch = getchar()) != '\n')
    {
        putchar(ch);
    }
    printf(", ");
    putchar(last);
    printf(".");
}