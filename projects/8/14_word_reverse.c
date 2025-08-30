#include <stdio.h>

int main(void)
{
    char letters[250], terminal;
    int i = 0, length;

    // fill letters
    printf("Enter a sentence: ");
    while ((terminal = getchar()) != '!' && terminal != '.' && terminal != '?')
    {
        letters[i] = terminal;
        i++;
    }
    i--;

    printf("Reversal of sentence: ");
    while (i >= 0)
    {
        for (int j = i; j >= 0; j--)
        {
            if (letters[j] == ' ')
            {
                length = i - j;
                i = j;
                break;
            }
            if (j == 0)
            {
                length = i - j + 1;
                i = j - 1;
                break;
            }
        }
        for (int j = 1; j <= length; j++)
        {
            putchar(letters[i + j]);
        }
        if (i > 0)
        {
            putchar(' ');
        }

        i--;
    }
    putchar(terminal);
    printf("\n");
    return 0;
}