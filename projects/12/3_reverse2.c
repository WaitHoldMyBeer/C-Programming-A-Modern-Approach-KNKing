#include <stdio.h>

int main(void)
{
    char a[50];
    int offset = 0;
    printf("Enter a message: ");
    while ((*(a + offset++) = getchar()) != '\n')
    {
        printf("%c", *(a + offset - 1));
    }
    printf("Reversal is: ");

    while (--offset >= 0)
    {
        printf("%c", *(a + offset));
    }
}