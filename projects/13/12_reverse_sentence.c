#include <stdio.h>

#define MAX_LENGTH 30
#define MAX_WORDLEN 20

int main(void)
{
    char words[MAX_LENGTH][MAX_WORDLEN];
    char (*p)[MAX_WORDLEN] = words;
    char terminal;
    int i = 0, length = 0;

    // fill letters
    printf("Enter a sentence: ");
    while ((terminal = getchar()) != '!' && terminal != '.' && terminal != '?')
    {
        printf("Terminal is %c\n", terminal);
        if (terminal == ' ')
        {
            words[i][length] = 0;
            i++;
            length = 0;
        }
        else
        {
            printf("Inside else statement.\n");
            words[i][length] = terminal;
            printf("Did not error with indexing\n");
            length++;
        }
    }
    words[i][length] = 0;
    length = 0;

    printf("Reversal of sentence: ");
    while (i > 0)
    {
        printf("%s ", words[i]);
        i--;
    }
    printf("%s", words[i]);
    putchar(terminal);
    printf("\n");
    return 0;
}