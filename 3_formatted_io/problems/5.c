#include <stdio.h>

int main(void)
{
    int r1c1, r1c2, r1c3, r1c4;
    int r2c1, r2c2, r2c3, r2c4;
    int r3c1, r3c2, r3c3, r3c4;
    int r4c1, r4c2, r4c3, r4c4;

    printf("Enter the numbers from 1 to 16 in any order:\n");
    scanf("%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d", &r1c1, &r1c2, &r1c3, &r1c4, &r2c1, &r2c2, &r2c3, &r2c4, &r3c1, &r3c2, &r3c3, &r3c4, &r4c1, &r4c2, &r4c3, &r4c4);
    printf("%2d %2d %2d %2d\n", r1c1, r1c2, r1c3, r1c4);
    printf("%2d %2d %2d %2d\n", r2c1, r2c2, r2c3, r2c4);
    printf("%2d %2d %2d %2d\n", r3c1, r3c2, r3c3, r3c4);
    printf("%2d %2d %2d %2d\n", r4c1, r4c2, r4c3, r4c4);

    int row1 = r1c1 + r1c2 + r1c3 + r1c4;
    int row2 = r2c1 + r2c2 + r2c3 + r2c4;
    int row3 = r3c1 + r3c2 + r3c3 + r3c4;
    int row4 = r4c1 + r4c2 + r4c3 + r4c4;

    int col1 = r1c1 + r2c1 + r3c1 + r4c1;
    int col2 = r1c2 + r2c2 + r3c2 + r4c2;
    int col3 = r1c3 + r2c3 + r3c3 + r4c3;
    int col4 = r1c4 + r2c4 + r3c4 + r4c4;

    int diagLR = r1c1 + r2c2 + r3c3 + r4c4;
    int diagRL = r4c1 + r3c2 + r2c3 + r1c4;

    printf("Row sums: %d %d %d %d\n", row1, row2, row3, row4);
    printf("Column sums: %d %d %d %d\n", col1, col2, col3, col4);
    printf("Diagonal sums: %d %d\n", diagLR, diagRL);
}
