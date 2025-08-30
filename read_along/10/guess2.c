#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX_NUMBER 100

void initialize_number_generator(void);
int choose_new_secret_number(void);
void read_guesses(int secret_number);

int main(void)
{
    char command;
    int secret_number;
    initialize_number_generator();
    printf("Guess the secret number between 1 and 100.\n");
    do
    {
        secret_number = choose_new_secret_number();
        read_guesses(secret_number);
        printf("\nPlay again? (Y/N) ");
        scanf(" %c", &command);
        printf("\n");
    } while (command == 'Y' || command == 'y');
}

void initialize_number_generator()
{
    srand((unsigned)time(NULL));
}

int choose_new_secret_number()
{
    printf("A new number has been chosen.\n");
    return rand() % MAX_NUMBER + 1;
}

void read_guesses(int secret_number)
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