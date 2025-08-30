#include <stdio.h>
#include <ctype.h>

int main(void)
{ // A, B, C, D, E, F, G, H, I, J, K, L, M, N, O, P, Q , R, S, T, U, V, W, X, Y, Z
    int vals[26] = {1, 3, 3, 2, 1, 4, 2, 4, 1, 8, 5, 1, 3, 1, 10, 3, 1, 1, 1, 1, 1, 4, 4, 8, 4, 10};

    char c;
    int value = 0;

    printf("Enter a word: ");
    while ((c = getchar()) != '\n')
    {
        c = toupper(c);
        value += vals[c - 'A'];
    }
    printf("Scrabble value: %d", value);
}