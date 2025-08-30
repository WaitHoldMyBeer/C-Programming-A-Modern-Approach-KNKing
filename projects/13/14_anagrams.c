#include <stdio.h>
#include <ctype.h>
#include <stdbool.h>

bool are_anagrams(const char *word1, const char *word2);

int main(void)
{
    char w1[100], w2[100];
    char *p = w1;

    printf("Enter first word: ");
    while ((*p++ = getchar()) != '\n')
        ;
    *p = 0;

    p = w2;
    printf("Enter second word: ");
    while ((*p++ = getchar()) != '\n')
        ;
    *p = 0;

    printf("These words are %sanagrams", are_anagrams(w1, w2) ? "" : "not ");
    return 0;
}

bool are_anagrams(const char *word1, const char *word2)
{
    int a[26] = {0};
    char ch;
    bool anagram = true;

    const char *p = word1;

    while (*p)
    {
        if (isalpha(*p))
            a[toupper(*p) - 'A']++;
        p++;
    }

    p = word2;
    while (*p)
    {
        if (isalpha(*p) && a[toupper(*p) - 'A']-- == 0)
        {
            anagram = false;
        }
        p++;
    }

    for (int i = 0; i < 26; i++)
    {
        if (a[i] != 0)
        {
            anagram = false;
        }
    }

    return anagram;
}