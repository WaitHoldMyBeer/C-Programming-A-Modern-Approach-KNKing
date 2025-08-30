#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    char graph[10][10];
    bool edge, letter, trap = false, success = false;
    int i, j, x = 0, y = 0, move;

    srand((unsigned)(time(NULL)));

    // seed the graph
    for (i = 0; i < 10; i++)
    {
        for (j = 0; j < 10; j++)
        {
            graph[i][j] = '.';
        }
    }

    i = 0;

    // walk
    while (i < 26 && trap == false)
    {
        graph[x][y] = i + 'A';
        for (;;)
        {
            move = rand() % 4;
            if (!((x == 0 && move == 0) || (x == 25 && move == 2) || (y == 0 && move == 3) || (y == 25 && move == 1) || (move == 0 && graph[x - 1][y] != '.') || (move == 1 && graph[x][y + 1] != '.') || (move == 2 && graph[x + 1][y] != '.') || (move == 3 && graph[x][y - 1] != '.')))
            {
                if (move == 0)
                    x--;
                if (move == 1)
                    y++;
                if (move == 2)
                    x++;
                if (move == 3)
                    y--;
                printf("move %d\n", i);
                break;
            }
            if ((x == 0 || graph[x - 1][y] != '.') && (x == 25 || graph[x + 1][y] != '.') && (y == 0 || graph[x][y - 1] != '.') && (y == 25 || graph[x][y + 1] != '.'))
            {
                trap = true;
                break;
            }
        }
        i++;
    }

    // print graph

    for (i = 0; i < 10; i++)
    {
        printf("\n");
        for (j = 0; j < 10; j++)
        {
            printf("%c ", graph[i][j]);
        }
    }

    return 0;
}