#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>

void generate_random_walk(char walk[10][10]);

void print_array(char walk[10][10]);

int main(void)
{
    char graph[10][10];
    int i, j;

    srand((unsigned)time(NULL));

    for (i = 0; i < 10; i++)
    {
        for (j = 0; j < 10; j++)
        {
            graph[i][j] = '.';
        }
    }

    generate_random_walk(graph);
    print_array(graph);

    return 0;
}

void print_array(char walk[10][10])
{
    for (int i = 0; i < 10; i++)
    {
        printf("\n");
        for (int j = 0; j < 10; j++)
        {
            printf("%c ", walk[i][j]);
        }
    }
}

void generate_random_walk(char walk[10][10])
{
    int i = 0, move, x = 0, y = 0;
    bool trap = false;

    while (i < 26 && trap == false)
    {
        walk[x][y] = i + 'A';
        for (;;)
        {
            move = rand() % 4;
            if (!((x == 0 && move == 0) || (x == 9 && move == 2) || (y == 0 && move == 3) || (y == 9 && move == 1) || (move == 0 && walk[x - 1][y] != '.') || (move == 1 && walk[x][y + 1] != '.') || (move == 2 && walk[x + 1][y] != '.') || (move == 3 && walk[x][y - 1] != '.')))
            {
                printf("We are at (%d, %d) and the move is %d\n", x, y, move);
                if (move == 0)
                    x--;
                if (move == 1)
                    y++;
                if (move == 2)
                    x++;
                if (move == 3)
                    y--;

                break;
            }
            if ((x == 0 || walk[x - 1][y] != '.') && (x == 25 || walk[x + 1][y] != '.') && (y == 0 || walk[x][y - 1] != '.') && (y == 25 || walk[x][y + 1] != '.'))
            {
                trap = true;
                break;
            }
        }
        i++;
    }
    return;
}
