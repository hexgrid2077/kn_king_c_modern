#include <stdio.h>
#include <stdlib.h>
#include <time.h>

char generate_random_walk(char gameboard[12][12], int failure, int new_x, int new_y, int curr_x, int curr_y, char alphabet[26]);
void print_array(char gameboard[12][12], int x, int y);

int main(void) {
    int x = 12, y = 12, curr_x = 1, curr_y = 1, new_x = 1, new_y = 1, failure = 0;
    char gameboard[12][12] = {
        [0] =  {'#','#','#','#','#','#','#','#','#','#','#','#'},
        [1] =  {'#','.','.','.','.','.','.','.','.','.','.','#'},
        [2] =  {'#','.','.','.','.','.','.','.','.','.','.','#'},
        [3] =  {'#','.','.','.','.','.','.','.','.','.','.','#'},
        [4] =  {'#','.','.','.','.','.','.','.','.','.','.','#'},
        [5] =  {'#','.','.','.','.','.','.','.','.','.','.','#'},
        [6] =  {'#','.','.','.','.','.','.','.','.','.','.','#'},
        [7] =  {'#','.','.','.','.','.','.','.','.','.','.','#'},
        [8] =  {'#','.','.','.','.','.','.','.','.','.','.','#'},
        [9] =  {'#','.','.','.','.','.','.','.','.','.','.','#'},
        [10] = {'#','.','.','.','.','.','.','.','.','.','.','#'},
        [11] = {'#','#','#','#','#','#','#','#','#','#','#','#'},
    }; // Build the 10x10 array of chars and alphabet with bumpers.
    char alphabet[26] = {'A','B','C','D','E','F','G','H','I','J','K','L','M','N','O','P','Q','R','S','T','U','V','W','X','Y','Z'};

    srand((unsigned) time(NULL)); // Seed for random function (deal.c)

    // Draw the 10x10 game board here wtih a 2D array. Plot A on the top left corner.
    gameboard[curr_y][curr_x] = alphabet[0];
    printf("\n");
    

    gameboard[curr_y][curr_x] = alphabet[0];
    gameboard[12][12] = generate_random_walk(gameboard, failure, new_x, new_y, curr_x, curr_y, alphabet);
    print_array(gameboard, x, y);
    return 0;
}

char generate_random_walk(char gameboard[][12], int failure, int new_x, int new_y, int curr_x, int curr_y, char alphabet[26]) {
    // Note using random to turn
    for (int i = 1; i < 26; i++) {
        int direction = rand() % 4;
        if (failure >= 20) {
            printf("GAME OVER.\n");
            break;
        }

        if (direction == 0) { // Do this for all 4 directions and have the change code below to check.
            printf("%d) down ", i);
            new_y += 1;
            new_x += 0; 
        }
        if (direction == 1) {
            printf("%d) right ", i);
            new_y += 0;
            new_x += 1; 
        }
        if (direction == 2) {
            printf("%d) up ", i);
            new_y -= 1;
            new_x -= 0; 
        }
        if (direction == 3) {
            printf("%d) left ", i);
            new_y -= 0;
            new_x -= 1; 
        }
        // Check if square is free.
        if (gameboard[new_y][new_x] == '.') {
            printf("%c successful.\n", alphabet[i]);
            curr_y = new_y; curr_x = new_x;
            gameboard[curr_y][curr_x] = alphabet[i];
            failure = 0;
        }
        else {
            // Change back new_x and new_y coords.
            new_y = curr_y; new_x = curr_x;
            failure++;
            i--;
        }
    }
    return gameboard[12][12];
}

void print_array(char gameboard[12][12], int x, int y) {
    printf("\n");
    for (int i = 0; i < y; i++) {
        for (int j = 0; j < x; j++) {
            printf("%c ", gameboard[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}
