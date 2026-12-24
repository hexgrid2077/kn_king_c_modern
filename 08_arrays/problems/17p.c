#include <stdio.h>

int main(void) {

    int n = 1;
    printf("This program creates a magic square of a specified size.\n");
    printf("The size must be an odd number between 1 and 99.\n");
    printf("Enter size of magic square: ");
    int magic_square[n][n];
    int totalnumbers = n * n;
    
    // TODO: Take the n value and declare all of the values in the thing. STart with 5 obviously.
    //
    // TODO: Check that all sides add to the same thing
    // TODO: Print the magic square
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", magic_square);
        }
        printf("\n");
    }

}
