#include <stdio.h>
#include <ctype.h>

double compute_average_word_length(const char *sentence);

int main(void)
{
    char sentence[100];
    int i = 0;

    printf("Enter a sentence: ");
    while ((sentence[i++] = getchar()) != '\n')
        ;
    sentence[i] = 0;
    printf("Average word length: %.1lf", compute_average_word_length(sentence));
}

double compute_average_word_length(const char *sentence)
{
    const char *p = sentence;
    int count = 0;
    int word_length_total = 0;
    while (*p != '\n')
    {
        while (*p == ' ')
        {
            p++;
        }
        while (*p != ' ' && *p != '\n')
        {
            if (isalpha(*p))
                word_length_total++;
            p++;
        }
        count++;
    }
    return (double)word_length_total / count;
}