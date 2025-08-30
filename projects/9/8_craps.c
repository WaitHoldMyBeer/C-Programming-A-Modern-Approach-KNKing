#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>
#include <ctype.h>

int roll_dice()
{
    return 2 + rand() % 6 + rand() % 6;
}

bool play_game()
{
    int point = roll_dice(), roll;
    printf("You rolled: %d\n", point);
    if (point == 2 || point == 3 && point == 12)
    {
        printf("You lose!\n");
        return false;
    }
    if (point == 11 || point == 7)
    {
        printf("You win!\n");
        return true;
    }
    printf("Your point is %d\n", point);
    for (;;)
    {
        roll = roll_dice();
        printf("You rolled: %d\n", roll);
        if (roll == point)
        {
            printf("You win!\n");
            return true;
        }
        if (roll == 7)
        {
            printf("You lose!\n");
            return false;
        }
    }
}

int main(void)
{
    srand((unsigned)time(NULL));
    int wins = 0, losses = 0;
    bool next;
    char ch;
    for (;;)
    {
        if (play_game() == true)
        {
            wins++;
        }
        else
        {
            losses++;
        }
        printf("Play again? ");
        scanf(" %c", &ch);
        if (toupper(ch) != 'Y')
        {
            break;
        }
    }
    printf("Wins: %d Losses: %d", wins, losses);
}