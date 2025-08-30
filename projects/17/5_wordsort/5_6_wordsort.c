#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <ctype.h>

#define MAX_WORDS 100
#define MAX_LENGTH 20

bool read_line(char **str, int n);
int comparestr(const void *p1, const void *p2);

int main(void)
{
    char **words;
    char *current_word;
    int i = 0;

    words = malloc(sizeof(*words) * MAX_WORDS);

    current_word = *words;
    while (read_line(words, i++))
        ;

    i--;

    qsort(words, i, sizeof(char *), comparestr);

    for (int j = 0; j < i; j++)
    {
        printf("%s ", words[j]);
    }
}

int comparestr(const void *p1, const void *p2)
{
    return strcmp(*(char **)p1, *(char **)p2);
}

bool read_line(char **str, int n)
{
    char word[MAX_LENGTH], ch;
    int i = 0;

    printf("Enter word: ");

    while ((word[i++] = getchar()) != '\n' && i < MAX_LENGTH)
        ;

    word[i - 1] = '\0';

    if (i == 1)
        return false;

    *(str + n) = malloc(i);

    strcpy(*(str + n), word);

    return true;
}