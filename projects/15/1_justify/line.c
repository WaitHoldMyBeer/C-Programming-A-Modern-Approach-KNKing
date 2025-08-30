#include <string.h>
#include <stdio.h>
#include <stdbool.h>
#include "line.h"

#define MAX_LINE_LEN 60

char line[MAX_LINE_LEN + 1];
int line_len = 0;
int num_words = 0;

void clear_line(void)
{
    line[0] = '\0';
    line_len = 0;
    num_words = 0;
}

void add_word(const char *word)
{
    if (num_words > 0)
    {
        line[line_len] = ' ';
        line[line_len + 1] = '\0';
        line_len++;
    }
    strcat(line, word);
    line_len += strlen(word);
    num_words++;
}

int space_remaining(void)
{
    return MAX_LINE_LEN - line_len;
}

void write_line(void)
{
    int extra_spaces, spaces_to_insert, i, j, num_larger_spaces, larger_spaces_inserted = 0, num_smaller_spaces, current_spaces_to_insert, words_so_far = 0;
    bool insert_smaller = false;
    extra_spaces = MAX_LINE_LEN - line_len;
    spaces_to_insert = extra_spaces / (num_words - 1);
    num_larger_spaces = extra_spaces - spaces_to_insert * num_words;
    num_smaller_spaces = num_words - 1 - num_larger_spaces;
    // printf("Extra_spaces: %d | num_words: %d | Spaces to insert: %d | Num_larger_spaces: %d | num_smaller_spaces: %d\n", extra_spaces, num_words, spaces_to_insert, num_larger_spaces, num_smaller_spaces);

    for (i = 0; i < line_len; i++)
    {
        if (line[i] != ' ')
            putchar(line[i]);
        else
        {
            if (words_so_far > num_larger_spaces / 2 + num_smaller_spaces)
            {
                insert_smaller = false;
            }
            else if (words_so_far > num_larger_spaces / 2)
            {
                insert_smaller = true;
            }
            else if (words_so_far == 0 && num_larger_spaces == 0)
            {
                insert_smaller = true;
            }
            if (insert_smaller == false)
            {
                current_spaces_to_insert = spaces_to_insert + 1;
            }
            else
            {
                current_spaces_to_insert = spaces_to_insert;
            }
            // printf("Insert smaller is: %d | Current spaces to insert is %d\n", insert_smaller, current_spaces_to_insert);
            for (j = 1; j <= current_spaces_to_insert + 1; j++)
            {
                putchar(' ');
            }
            words_so_far++;
        }
    }
    num_words = 0;
    putchar('\n');
}

void flush_line(void)
{
    if (line_len > 0)
        puts(line);
}