#include <stdio.h>

void create_magic_squre(int n, int magic_square[n][n]);
void print_magic_square(int n, int magic_square[n][n]);

int main(void) {

    int n = 5; 
    int magic_square[n][n] = {};

    printf("This program creates a magic square of a specified size.\n");
    printf("The size must be an odd number between 1 and 99.\n");
    printf("Enter size of magic square: ");
    scanf("%d", &n);
    
    create_magic_squre(n, magic_square); 
    print_magic_square(n, magic_square);
}

void create_magic_squre(int n, int magic_square[n][n]) {
    int totalnumbers = n * n, number = 1, count = 1, downcounter = 0;
    int x = ((n - 1) / 2) - 1, y = 1; // Places 1 at (0, 2) -- Column/Row
    while (count <= totalnumbers) {
        int new_x = (x + 1), new_y = (y - 1);
        if (downcounter == n) {
            new_y += 2;
            new_x -= 1;
            downcounter = 0;
        }
        // STEP 1: Do checks first.
        if (new_y < 0) {
            new_y = (n - 1);
        }
        if (new_x > (n - 1)) {
            new_x = 0;
        }
        // STEP 2: Make the move to new_x and new_y and do the increments.
        x = new_x, y = new_y;
        magic_square[y][x] = number;
        number++, count++, downcounter++;
    }
}

void print_magic_square(int n, int magic_square[n][n]) {
    printf("\n\n");
    printf("Printing the magic square:\n\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%5d ", magic_square[i][j]);
        }
        printf("\n\n");
    }
}
