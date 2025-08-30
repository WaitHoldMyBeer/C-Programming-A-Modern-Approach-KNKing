#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define MAX_DIGITS 10
#define DIGIT_HEIGHT 3
#define NUM_SEGMENTS 7

const int segments[10][NUM_SEGMENTS] = {{1, 1, 1, 1, 1, 1, 0},
                                        {0, 1, 1},
                                        {1, 1, 0, 1, 1, [6] = 1},
                                        {1, 1, 1, 1, [6] = 1},
                                        {0, 1, 1, [5] = 1, 1},
                                        {1, 0, 1, 1, 0, 1, 1},
                                        {1, 0, 1, 1, 1, 1, 1},
                                        {1, 1, 1, 0, 0, 0, 0},
                                        {1, 1, 1, 1, 1, 1},
                                        {1, 1, 1, 1, 0, 1, 1}};

const int segment_pos[7][2] = {{0, 1}, {1, 2}, {2, 2}, {2, 1}, {2, 0}, {1, 0}, {1, 1}};
const char segment_type[7] = {'_', '|', '|', '_', '|', '|', '_'};

char digits[DIGIT_HEIGHT][MAX_DIGITS * 4];

void clear_digits_array(void);
void process_digit(int digit, int position);
void print_digits_array(void);

int main(void)
{
    int position = 0, digit;
    char ch = 0;
    printf("Enter a number: ");

    clear_digits_array();
    printf("Cleared Digits...\n");

    while ((ch = getchar()) != '\n' && position < MAX_DIGITS)
    {
        if (ch <= '9' && ch >= '0')
        {
            digit = ch - '0';
            process_digit(digit, position);
            position++;
        }
    }
    print_digits_array();
}

void clear_digits_array(void)
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < MAX_DIGITS * 4; j++)
        {
            digits[i][j] = ' ';
        }
    }
}

void process_digit(int digit, int position)
{
    // top layer
    bool current_segment;
    int row, col;
    for (int i = 0; i < NUM_SEGMENTS; i++)
    {
        current_segment = segments[digit][i];
        row = segment_pos[i][0];
        col = position * 4 + segment_pos[i][1];
        if (current_segment)
        {
            digits[row][col] = segment_type[i];
        }
    }
}

void print_digits_array(void)
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < MAX_DIGITS * 4; j++)
        {
            printf("%c", digits[i][j]);
        }
        printf("\n");
    }
}