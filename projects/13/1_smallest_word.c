#include <stdio.h>
#include <string.h>

int main(void)
{
    char word[20], smallest_word[20], largest_word[20];
    do
    {
        printf("Enter word: ");
        scanf("%s", word);
        if (strcmp(smallest_word, word) > 0)
            strcpy(smallest_word, word);
        if (strcmp(largest_word, word) < 0)
            strcpy(largest_word, word);
    } while (strlen(word) != 4);

    printf("Smallest word: %s\nLargest word: %s", smallest_word, largest_word);
}