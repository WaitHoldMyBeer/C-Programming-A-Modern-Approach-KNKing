#include <stdio.h>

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

    printf("Encrypted message: ");
    for (i = 0; i < index; i++)
    {
        ch = phrase[i];
        if (ch - 'A' >= 0 && ch - 'A' < 26)
        {
            printf("%c", ((ch - 'A') + amount) % 26 + 'A');
        }
        else if (ch - 'a' >= 0 && ch - 'a' < 26)
        {
            printf("%c", ((ch - 'a') + amount) % 26 + 'a');
        }
        else
        {
            printf("%c", ch);
        }
    }
    printf("\n");
    return 0;
}