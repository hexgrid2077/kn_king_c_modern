#include <stdio.h>

int evaluate_position(char board[][8]);

int main(void) {
    int difference = 6;
    char board[8][8] = {
        [0] = {'R','N','.','Q','K','B','N','R'},
        [1] = {'P','P','P','P','P','P','P','P'},
        [2] = {'.','.','.','.','.','.','.','.'},
        [3] = {'.','.','.','.','.','.','.','.'},
        [4] = {'.','.','.','.','.','.','.','.'},
        [5] = {'.','.','.','.','.','.','.','.'},
        [6] = {'p','p','.','p','p','p','p','p'},
        [7] = {'r','n','b','q','k','b','n','r'},
    };

    printf("Printing Chessboard:\n\n");
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            printf("%c ", board[i][j]);
        }
        printf("\n");
    }
    printf("\n\n");
    difference = evaluate_position(board);
    printf("Difference: %d", difference);
    printf("\n\n");
    
}

int evaluate_position(char board[][8]) {
    int difference = 6, white_total = 0, black_total = 0;
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            switch (board[i][j]) {
                case 'Q': white_total += 9; break;
                case 'R': white_total += 5; break;
                case 'B': white_total += 3; break;
                case 'N': white_total += 3; break;
                case 'P': white_total += 1; break;

                case 'q': black_total += 9; break;
                case 'r': black_total += 5; break;
                case 'b': black_total += 3; break;
                case 'n': black_total += 3; break;
                case 'p': black_total += 1; break;
            }
        }
    }
    difference = white_total - black_total;
    return difference;
}
