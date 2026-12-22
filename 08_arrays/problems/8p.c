#include <stdio.h>

#define row_length 5
#define col_length 5

int main(void) {
    int row_total = 0, col_total = 0;
    int quizlow = 100, quizhigh = 0;
    int grid[5][5] = {
        [0] = {88,53,89,10,80},
        [1] = {63,85,47,71,81},
        [2] = {62,68,66,23,81},
        [3] = {55,37,53,82,89},
        [4] = {66,84,92,86,60},
    };

    printf("Student Totals: ");
    /* Loop to total up rows */
    for (int i = 0; i < row_length; i++) {
        row_total = 0;
        for (int j = 0; j < col_length; j++) {
            row_total += grid[i][j];
        }
        printf("%3d ", row_total);
    }

    printf("\nStudent Averages: ");
    /* Loop to total up rows */
    for (int i = 0; i < row_length; i++) {
        row_total = 0;
        for (int j = 0; j < col_length; j++) {
            row_total += grid[i][j];
        }
        printf("%3d ", row_total/5);
    }

    printf("\n\nQuiz Averages: ");
    /* Loop to total up columns */
    for (int i = 0; i < row_length; i++) {
        col_total = 0;
        for (int j = 0; j < col_length; j++) {
            col_total += grid[j][i];
        }
        printf("%3d ", col_total/5);
    }

    printf("\nQuiz Highs: ");
    /* Loop to total up columns */
    for (int i = 0; i < row_length; i++) {
        col_total = 0;
        for (int j = 0; j < col_length; j++) {
            if (grid[j][i] > quizhigh)
                quizhigh = grid[j][i];
        }
        printf("%3d ", quizhigh);
    }

    printf("\nQuiz Lows: ");
    /* Loop to total up columns */
    for (int i = 0; i < row_length; i++) {
        col_total = 0;
        for (int j = 0; j < col_length; j++) {
            if (grid[j][i] < quizlow)
                quizlow = grid[j][i];
        }
        printf("%3d ", quizlow);
    }
    printf("\n");
}
