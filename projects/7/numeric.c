#include <stdio.h>

int main(void)
{
    int initial_num;
    int new_num;
    char c;
    char equivalent;

    printf("Enter phone number: ");
    c = getchar();
    while (c != '\n')
    {
        if (c >= 65 && c <= 90)
        {
            c = (c - 65) / 3 + 50;
        }
        putchar(c);
        c = getchar();
    }

    return 0;
}