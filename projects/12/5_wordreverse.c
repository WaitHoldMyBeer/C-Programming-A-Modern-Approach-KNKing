#include <stdio.h>

int main(void)
{
    char letters[250], *p, *j, terminal;
    int length;

    // fill letters
    printf("Enter a sentence: ");
    for (p = letters; p < letters + 250; p++)
    {
        if ((*p = terminal = getchar()) != '!' && *p != '.' && *p != '?')
        {
        }
        else
        {
            break;
        }
    }
    p--;

    printf("Reversal of sentence: ");
    while (p - letters >= 0)
    {
        for (j = p; j - letters >= 0; j--)
        {
            if (*j == ' ')
            {
                length = p - j;
                p = j;
                break;
            }
            if (j - letters == 0)
            {
                length = p - j + 1;
                p = j - 1;
                break;
            }
        }
        for (j = p + 1; j <= p + length; j++)
        {
            putchar(*(j));
        }
        if (p > letters)
        {
            putchar(' ');
        }

        p--;
    }
    putchar(terminal);
    printf("\n");
    return 0;
}