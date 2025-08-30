#include <stdio.h>
#include <ctype.h>
#include <stdbool.h>

void read_word(int counts[26]);
bool equal_array(int counts1[26], int counts2[26]);

int main(void)
{
    int a[26], b[26];

    for (int i = 0; i < 26; i++)
    {
        a[i] = 0;
        b[i] = 0;
    }

    printf("Enter first word: ");
    read_word(a);

    printf("Enter second word: ");
    read_word(b);

    printf("These words are ");
    if (!equal_array(a, b))
        printf("not ");
    printf("anagrams.\n");
    return 0;
}

void read_word(int counts[26])
{
    char ch;
    while ((ch = getchar()) != '\n')
    {
        if (isalpha(ch))
            counts[toupper(ch) - 'A']++;
    }

    return;
}

bool equal_array(int counts1[26], int counts2[26])
{
    for (int i = 0; i < 26; i++)
    {
        if (counts1[i] != counts2[i])
            return false;
    }
    return true;
}