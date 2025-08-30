#include <stdio.h>

int main(void)
{
    char last, first[20], ch;
    int length = 0;

    printf("Enter a first and last name: ");
    scanf(" ");
    last = getchar();
    while (getchar() != ' ')
        ;
    while ((ch = getchar()) != '\n')
    {
        first[length] = ch;
        length++;
    }

    printf("You entered the name: ");
    for (int i = 0; i < length; i++)
    {
        printf("%c", first[i]);
    }
    printf(", ");
    putchar(last);
    printf(".");
}