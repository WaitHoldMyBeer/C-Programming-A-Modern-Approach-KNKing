#include <stdio.h>

int main(void)
{
    char c;
    int len = 0;
    printf("Enter a message: ");
    while (getchar() != '\n')
    {
        len++;
    }
    printf("Your message was %d character(s) long.", len);
    return 0;
}