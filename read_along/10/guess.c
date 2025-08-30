#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX_NUMBER 100

int secret_number;

void initialize_number_generator(void);
void choose_new_secret_number(void);
void read_guesses(void);

int main(void)
{
    char command;
    initialize_number_generator();
    printf("Guess the secret number between 1 and 100.\n");
    do
    {
        choose_new_secret_number();
        read_guesses();
        printf("\nPlay again? (Y/N) ");
        scanf(" %c", &command);
        printf("\n");
    } while (command == 'Y' || command == 'y');
}

void initialize_number_generator()
{
    srand((unsigned)time(NULL));
}

void choose_new_secret_number()
{
    secret_number = rand() % MAX_NUMBER + 1;
    printf("A new number has been chosen.\n");
}

void read_guesses()
{
    int guess;
    int counter = 1;
    do
    {
        printf("Enter guess: ");
        scanf(" %d", &guess);
        if (guess == secret_number)
        {
            printf("You won in %d guesses!\n", counter);
        }
        else if (guess > secret_number)
        {
            printf("Too high; try again.\n");
        }
        else
        {
            printf("Too low; try again.\n");
        }
        counter++;
    } while (guess != secret_number);
}