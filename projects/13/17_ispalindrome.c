#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <ctype.h>

bool is_palindrome(const char *message);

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
    *p = 0;
    printf("%spalindrome", is_palindrome(a) ? "" : "not a ");
}

bool is_palindrome(const char *message)
{
    const char *p = message;
    while (*p)
    {
        printf("%d ", *p);
        p++;
    }

    bool palindrome = true;
    for (int i = 0; i < (p - message); i++)
    {
        printf("c1 is %c, c2 = %c\n", message[i], *p);
        if (*--p != message[i])
        {
            palindrome = false;
        }
    }
    return palindrome;
}