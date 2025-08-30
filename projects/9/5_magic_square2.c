#include <stdio.h>

void create_magic_square(int n, char square[n][n])
{
    int x = 0;
    int y = n / 2, nextx, nexty;

    for (x = 0; x < n; x++)
    {
        for (y = 0; y < n; y++)
        {
            square[x][y] = 0;
        }
    }

    for (int i = 1; i <= n * n; i++)
    {
        printf("x-coordinate = %d | y-coordinate = %d | square[x][y] = %d\n", x, y, square[x][y]);
        square[x][y] = i;
        nextx = x == 0 ? n - 1 : x - 1;
        nexty = y == n - 1 ? 0 : y + 1;
        if (square[nextx][nexty] != 0)
        {
            nextx = x + 1;
            nexty = y;
        }

        x = nextx;
        y = nexty;
    }
}

void print_magic_square(int n, char square[n][n])
{
    for (int x = 0; x < n; x++)
    {
        for (int y = 0; y < n; y++)
        {
            printf("%6d", square[x][y]);
        }
        printf("\n");
    }
    printf("\n");
    return 0;
}

int main(void)
{
    int n, x, y, nextx, nexty;
    printf("This program creates a magic square of a specified size.\nThe size must be an odd number between 1 and 99.\nEnter size of magic square: ");
    scanf("%d", &n);

    int square[n][n];

    create_magic_square(n, square);
    print_magic_square(n, square);
}