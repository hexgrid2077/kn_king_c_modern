#include <stdio.h>

int main(void) {
    /* First setup the 2D-Array for rows and columns and initialize with the 32 pieces */
    char chess_board[8][8] = {
        [0] = {'r','n','b','q','k','b','n','r'},
        [1] = {'p','p','p','p','p','p','p','p'},
        [2] = {' ','.',' ','.',' ','.',' ','.'},
        [3] = {'.',' ','.',' ','.',' ','.',' '},
        [4] = {' ','.',' ','.',' ','.',' ','.'},
        [5] = {'.',' ','.',' ','.',' ','.',' '},
        [6] = {'P','P','P','P','P','P','P','P'},
        [7] = {'R','N','B','Q','K','B','N','R'},
    };

    /* Then print them all (outside would be rows, inside is columns.)*/
    printf("\n     --- CHESSLEMANIA-X ---\n\n");
    for (int i = 0; i < 8; i++) {
        printf("\t");
        for (int j = 0; j < 8; j++) {
            printf("%c ", chess_board[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    return 0;
}
