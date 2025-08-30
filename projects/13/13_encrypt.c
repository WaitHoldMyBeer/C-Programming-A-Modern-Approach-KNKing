#include <stdio.h>
#include <string.h>

void encrypt(char *message, int shift);

int main(void)
{
    char phrase[80], ch;
    int amount, index = 0, i;

    printf("Enter message to be encrypted: ");
    while ((ch = getchar()) != '\n')
    {
        phrase[index] = ch;
        index++;
    }

    printf("Enter shift amount (1-25): ");
    scanf("%d", &amount);

    encrypt(phrase, amount);

    printf("Encrypted message: %s", phrase);

    printf("\n");
    return 0;
}

void encrypt(char *message, int shift)
{
    int i, index = strlen(message);
    char ch, *phrase = message;
    for (i = 0; i < index; i++)
    {
        ch = phrase[i];
        if (ch - 'A' >= 0 && ch - 'A' < 26)
        {
            message[i] = ((ch - 'A') + shift) % 26 + 'A';
        }
        else if (ch - 'a' >= 0 && ch - 'a' < 26)
        {
            message[i] = ((ch - 'a') + shift) % 26 + 'a';
        }
    }
}