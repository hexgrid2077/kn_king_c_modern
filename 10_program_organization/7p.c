#include <stdio.h>
#define MAX_DIGITS 10

int digits[3][MAX_DIGITS * 4];

const int segments[10][7] = {
    // First element starts on the top bar and goes clockwise. Last element will be the middle horizontal cross line.
    // NOTE: I put a 2 for a "_" and 1 for "|" and 0 for " ".
    [0] = {2, 1, 1, 2, 1, 1, 0},
    [1] = {0, 1, 1, 0, 0, 0, 0},
    [2] = {2, 1, 0, 2, 1, 0, 2},
    [3] = {2, 1, 1, 2, 0, 0, 2},
    [4] = {0, 1, 1, 0, 0, 1, 2},
    [5] = {2, 0, 1, 2, 0, 1, 2},
    [6] = {2, 0, 1, 2, 1, 1, 2},
    [7] = {2, 1, 1, 0, 0, 0, 0},
    [8] = {2, 1, 1, 2, 1, 1, 2},
    [9] = {2, 1, 1, 2, 0, 1, 2}};

int digits[3][40] = {
    // An array of characters with 4 rows (since each segment is 4 characters high)
    // and MAX_DIGITS * 4 columns (digits are 3 characters wide but a space is needed for readability)
    [0] = {0,2,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0},
    [1] = {1,2,1,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0},
    [2] = {1,2,1,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0},
};

void clear_digits_array(void);
void process_digit(int digit, int position);
void print_digits_array(void);

int main(void) {
    char ch;
    // int number[10] = {0};
    int number[10] = {8,6,7,5,3,0,9};
    // clear_digits_array();
    printf("Enter a number: ");
    // scanf(" %c", &ch);
    for (int i = 0; i < 10; i++)
        printf(" %d", number[i]);
    printf("\n");
    process_digit(8, 0);
    // TODO: Just get the manual one here working to see what it looks like.
    print_digits_array();
    printf("\n");
}

// Store blank characters into elements of the digits array.
void clear_digits_array(void) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 40; j++) {
            digits[i][j] = 0;
        }
    }
}

// Store the seven-segment representation of digit into a specified position in the digits array
// Positions range from 0 to (MAX_DIGITS - 1)
void process_digit(int digit, int position) {
    // NOTE: Consider the position, position 0 will be spots 0-3 in the columns.
    int min_spot = 0, max_spot = 0;
    switch (position) {
        case 0: min_spot =  0, max_spot =  3; break;
        case 1: min_spot =  4, max_spot =  7; break;
        case 2: min_spot =  8, max_spot = 11; break;
        case 3: min_spot = 12, max_spot = 15; break;
        case 4: min_spot = 16, max_spot = 19; break;
        case 5: min_spot = 20, max_spot = 23; break;
        case 6: min_spot = 24, max_spot = 27; break;
        case 7: min_spot = 28, max_spot = 31; break;
        case 8: min_spot = 32, max_spot = 35; break;
        case 9: min_spot = 36, max_spot = 39; break;
    }
    // ROW 0 (digits[0][0-3])
    // TODO: Get the first row entered here... Let's do an 8.
    // HACK: Try just putting one letter together. it should only be " _ "
    for (int i = min_spot; i < max_spot; i++) {
        // FIXME: digits[0][1] = segments[8][0]; // Top row will always just be one possible slot and the rest zeros.
        // FIXME: Have to tap into the "segments" array here.
    }
    // ^-- If this actually works, we'd have to repeat it for each number.

    // ROW 1 (digits[1][0-3])
    // HACK: Second row for position '0' for an 8 should be "|_|"

    // ROW 2 (digits[2][0-3])
    // HACK: Third row for position '0' for an 8 should be "|_|"
    // ROW 1  _
    // ROW 2 |_|
    // ROW 3 |_|
}

// TODO: Displays the rows of the digits array, each on a single line producing output like a digital clock.
void print_digits_array(void) {
    // ROW 0 -- Like the process_digit funct but printing it.
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 40; j++) {
            if (digits[i][j] == 0)
                printf(" ");
            else if (digits[i][j] == 1)
                printf("_");
            else if (digits[i][j] == 2)
                printf("|");
        }
        printf("\n");
    }
    // ROW 1 -- Like the process_digit funct but printing it.
    // HACK: This will also require | or _ differentiation.. maybe | is 1 and _ is 2...
    // ROW 2 -- Put more here.
}

