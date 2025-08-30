#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdbool.h>
#include "line.h"

#define MAX_LINE_LEN 60

struct word
{
    char *word;
    struct word *next;
};

struct word *start;
struct word *line;
int line_len = 0;
int num_words = 0;

void clear_line(void)
{
    struct word *temp;

    while (line != NULL)
    {
        temp = line->next;
        free(line);
        line = temp;
    }
    line_len = 0;
    num_words = 0;
}

void add_word(const char *word)
{
    struct word *prev = line;
    if (prev == NULL)
    {
        start = prev;
    }
    line = malloc(sizeof(struct word));
    strcpy(line->word, word);
    prev->next = line;
    line_len += strlen(word) + 1;
    num_words++;
}

int space_remaining(void)
{
    return MAX_LINE_LEN - line_len;
}

void write_line(void)
{
    int extra_spaces, spaces_to_insert, j;
    extra_spaces = MAX_LINE_LEN - line_len;

    struct word *p;
    for (p = start; p != NULL; p = p->next)
    {
        printf("%s", p->word);

        spaces_to_insert = extra_spaces / (num_words - 1);
        for (j = 1; j <= spaces_to_insert + 1; j++)
        {
            putchar(' ');
        }
        extra_spaces -= spaces_to_insert;
        num_words--;
    }
    putchar('\n');
}

void flush_line(void)
{
    if (line_len > 0)
        for (struct word *p = start; p != NULL; p = p->next)
            printf("%s ", p->word);
}