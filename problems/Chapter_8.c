/*
1. It is less portable, because if one wants to change the type of the array, they have to change two macros at least, rather than just the one for the
size of the array.

2. [digit-'0']

4.
#include <stdbool.h>

//declaration here
bool weekend[] = {true, 6=[true]}; //initializer

3. bool weekend[] = {true, false, false, false, flase, false, true};

5. int fib_numbers[40] = {1,1};
for (int i = 2; i < 40; i++) {
    fib_numbers[i] = fib_numbers[i-2] + fib_numbers[i-1];
}

6. const int segments[10][7] = {{1,1,1,1,1,1,0},
                                {0, 1, 1},
                                {1, 1, 0, 1, 1, [6] = 0},
                                {1, 1, 1, 1, [6] = 1},
                                {0, 1, 1, [5] = 1, 1},
                                {1, 0, 1, 1, 0, 1, 1},
                                {1, 0, 1, 1, 1, 1, 1},
                                {1, 1, 1, 0, 0, 0, 0},
                                {1, 1, 1, 1, 1, 1},
                                {1, 1, 1, 1, 0, 1, 1}};

7. const int segments[10][7] =  {{1,1,1,1,1,1},
                                {0, 1, 1},
                                {1, 1, 0, 1, 1},
                                {1, 1, 1, 1, [6] = 1},
                                {0, 1, 1, [5] = 1, 1},
                                {1, 0, 1, 1, 0, 1, 1},
                                {1, 0, 1, 1, 1, 1, 1},
                                {1, 1, 1},
                                {1, 1, 1, 1, 1, 1. 1},
                                {1, 1, 1, 1, 0, 1, 1}};

8. int temperature_readings[30][24] = {0};

9. int average, total = 0;
for (int i = 0; i < 30; i++) {
    for (int j = 0; j < 24; j++) {
        total += temperature_readings[i][j];
    }
}
average = total/(720);

10. char chess_board[8][8] = {{'r', 'n', 'b', 'q', 'k', 'b', 'n', 'r'}, {'p', 'p', 'p', 'p', 'p', 'p', 'p', 'p'}, {' ', '.', ' ', '.', ' ', '.', ' ', '.'}, {'.', ' ', '.', ' ', '.', ' ', '.', ' '}, {' ', '.', ' ', '.', ' ', '.', ' ', '.'}, {'.', ' ', '.', ' ', '.', ' ', '.', ' '},
{'P', 'P', 'P', 'P', 'P', 'P', 'P', 'P'}{'R', 'N', 'B', 'Q', 'K', 'B', 'N', 'R'}
}

11. char checker_board[8][8];
for (int i = 0; i < 8; i++) {
    for (int j = 0; j < 8; j++) {
        if ((i+j)%2 == 0) {
            checker_board[i][j] = 'B';
        }
        else {
            checker_board[i][j] = 'R';
        }
    }
}
*/