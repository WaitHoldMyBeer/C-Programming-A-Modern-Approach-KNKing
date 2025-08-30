#include <stdio.h>

int main(void)
{
    int longest, counter;
    int i = 0;
    char c;

    printf("This program prints a table of squares.\n");
    printf("Enter number of entries in table: ");
    scanf("%d", &longest);

    for (; i < longest; i++)
    {
        if (i % 24 == 0 && i != 0)
        {
            printf("Press Enter to continue...");
            c = getchar();
            while (c = getchar() != '\n')
            {
            }
        }
        printf("%10d %d\n", i, (i * i));
    }

    // uses 32 bits or 4 bytes for integers
    // uses 32 bits or 4 bytes for long
    // uses 16 bits or 4 bytes for shorts
    return 0;
}