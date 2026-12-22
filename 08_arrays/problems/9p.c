#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define x 10
#define y 10

int main(void) {
    char gameboard[y][x] = {
        [0] = {'.','.','.','.','.','.','.','.','.','.'},
        [1] = {'.','.','.','.','.','.','.','.','.','.'},
        [2] = {'.','.','.','.','.','.','.','.','.','.'},
        [3] = {'.','.','.','.','.','.','.','.','.','.'},
        [4] = {'.','.','.','.','.','.','.','.','.','.'},
        [5] = {'.','.','.','.','.','.','.','.','.','.'},
        [6] = {'.','.','.','.','.','.','.','.','.','.'},
        [7] = {'.','.','.','.','.','.','.','.','.','.'},
        [8] = {'.','.','.','.','.','.','.','.','.','.'},
        [9] = {'.','.','.','.','.','.','.','.','.','.'},
    }; // Build the 10x10 array of chars and alphabet
    char alphabet[26] = {'A','B','C','D','E','F','G','H','I','J','K','L','M','N','O','P','Q','R','S','T','U','V','W','X','Y','Z'};

    srand((unsigned) time(NULL)); // Seed for random function (deal.c)

    // Draw the 10x10 game board here wtih a 2D array.
    printf("\n");
    for (int i = 0; i < y; i++) {
        for (int j = 0; j < x; j++) {
            printf("%c ", gameboard[i][j]);
        }
        printf("\n");
    }

    // TODO: Now do the rules to place the alphabet here.
    // TODO: Include exceptions if it hits the array borders.



    printf("\n");
    return 0;
}
