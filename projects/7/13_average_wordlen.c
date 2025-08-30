#include <stdio.h>

int main(void)
{
    int counter = 0, words = 0;
    char ch;
    printf("Enter a sentence: ");
    while ((ch = getchar()) != '\n')
    {
        counter++;
        if (ch == ' ')
        {
            words++;
            counter--;
        }
    }
    words++;
    printf("Average word length: %.1lf", (double)counter / words);
}