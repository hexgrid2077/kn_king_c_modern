#include <stdio.h>

#define row_length 5
#define col_length 5

int main(void) {
    int row_total = 0, col_total = 0;
    int grid[5][5] = {
        [0] = { 8, 3, 9, 0,10},
        [1] = { 3, 5,17, 1, 1},
        [2] = { 2, 8, 6,23, 1},
        [3] = {15, 7, 3, 2, 9},
        [4] = { 6,14, 2, 6, 0},
    };

    printf("Row totals: ");
    /* Loop to total up rows */
    for (int i = 0; i < row_length; i++) {
        row_total = 0;
        for (int j = 0; j < col_length; j++) {
            row_total += grid[i][j];
        }
        printf("%3d ", row_total);
    }


    printf("\nColumn totals: ");
    /* Loop to total up columns */
    for (int i = 0; i < row_length; i++) {
        col_total = 0;
        for (int j = 0; j < col_length; j++) {
            col_total += grid[j][i];
        }
        printf("%3d ", col_total);
    }

    printf("\n");
}
