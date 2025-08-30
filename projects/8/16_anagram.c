#include <stdio.h>
#include <ctype.h>
#include <stdbool.h>

int main(void)
{
    int a[26] = {0};
    char ch;
    bool anagram = true;

    printf("Enter first word: ");
    while ((ch = getchar()) != '\n')
    {
        if (isalpha(ch))
            a[toupper(ch) - 'A']++;
    }

    printf("Enter second word: ");
    while ((ch = getchar()) != '\n')
    {
        if (isalpha(ch) && a[toupper(ch) - 'A']-- == 0)
        {
            anagram = false;
        }
    }
    printf("These words are ");
    if (!anagram)
        printf("not ");
    printf("anagrams.\n");
    return 0;
}