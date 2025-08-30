#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <ctype.h>

int main(void)
{
    char a[50], ch, *p = a;
    printf("Enter a message: ");
    while ((ch = getchar()) != '\n')
    {
        if ((isalpha(ch)))
        {
            *p++ = toupper(ch);
        }
    }

    bool palindrome = true;
    for (int i = 0; i < p - a; i++)
    {
        if (*--p != a[i])
        {
            palindrome = false;
        }
    }

    if (palindrome == true)
        printf("Palindrome");
    else
        printf("not a palindrome");
}