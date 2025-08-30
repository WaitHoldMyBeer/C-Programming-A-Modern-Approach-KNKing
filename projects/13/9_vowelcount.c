#include <stdio.h>
#include <ctype.h>
#include <string.h>

int compute_vowel_count(const char *sentence);

int main(void)
{
    int vowel_counter = 0;
    char sentence[100];
    char ch;

    printf("Enter a sentence: ");
    gets(sentence);

    printf("Your sentence contains %d vowel(s).\n", compute_vowel_count(sentence));
}

int compute_vowel_count(const char *sentence)
{
    char *ch = sentence;
    int vowel_count = 0;
    while (*ch)
    {
        if (toupper(*ch) == 'A' || toupper(*ch) == 'E' || toupper(*ch) == 'I' || toupper(*ch) == 'O' || toupper(*ch) == 'U')
        {
            vowel_count++;
        }
        ch++;
    }
    return vowel_count;
}