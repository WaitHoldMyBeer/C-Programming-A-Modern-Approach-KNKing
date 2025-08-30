#include <stdio.h>
#include <ctype.h>

int compute_scrabble_value(const char *word);

int main(void)
{
    char word[100];
    int i = 0;

    printf("Enter a word: ");
    while ((word[i++] = toupper(getchar())) != '\n')
        ;
    word[i] = 0;
    printf("Your value is %d", compute_scrabble_value(word));
}

int compute_scrabble_value(const char *word)
{
    int value = 0;
    const char *p = word;
    while (*p)
    {
        switch (*p++)
        {
        case 65:
        case 69:
        case 73:
        case 76:
        case 78:
        case 79:
        case 82:
        case 83:
        case 84:
        case 85:
            value += 1;
            break;
        case 68:
        case 71:
            value += 2;
            break;
        case 66:
        case 67:
        case 77:
        case 80:
            value += 3;
            break;
        case 70:
        case 72:
        case 86:
        case 87:
        case 89:
            value += 4;
            break;
        case 75:
            value += 5;
            break;
        case 74:
        case 88:
            value += 8;
            break;
        case 81:
        case 90:
            value += 10;
            break;
        default:;
        }
    }
    return value;
}
