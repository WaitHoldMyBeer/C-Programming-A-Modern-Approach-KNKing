#include <stdio.h>
#include <ctype.h>

int main(void)
{
    int vowel_counter = 0;
    char ch;

    printf("Enter a sentence: ");
    while ((ch = toupper(getchar())) != '\n')
    {
        if (ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
        {
            vowel_counter++;
        }
    }

    printf("Your sentence contains %d vowel(s).", vowel_counter);
}