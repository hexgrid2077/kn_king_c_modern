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
    [0] = {0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0},
    [1] = {0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0},
    [2] = {0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0},
};

void clear_digits_array(void);
void process_digit(int digit, int position);
void print_digits_array(void);

int main(void) {
    char ch;
    int number[10] = {0}, digit = 0, count = 0;
    // int number[10] = {8,6,7,5,3,0,9}, digit = 0;
    clear_digits_array();
    printf("Enter a number: ");
    while (ch != '\n') {
        ch = getchar();
        if (ch == '0' || ch == '1'  || ch == '2' || ch == '3' || ch == '4' || ch == '5' || ch == '6' || ch == '7' || ch == '8' || ch == '9') {
            digit = (int)ch - 48;
            number[count] = digit;
            count++;
            if (count >= 10)
                break;
        }
    }
    for (int i = 0; i < 10; i++) {
        // digit = number[i];
        process_digit(number[i], i);
    }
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
        case 0: min_spot =  0; break;
        case 1: min_spot =  4; break;
        case 2: min_spot =  8; break;
        case 3: min_spot = 12; break;
        case 4: min_spot = 16; break;
        case 5: min_spot = 20; break;
        case 6: min_spot = 24; break;
        case 7: min_spot = 28; break;
        case 8: min_spot = 32; break;
        case 9: min_spot = 36; break;
    }
    // HACK: This could be done as a loop from main and just feed this function digits and positions off the array.
    int p1 = min_spot, p2 = min_spot + 1, p3 = min_spot + 2;
    // NOTE: ROW 0 (digits[0][0-3])
        digits[0][p2] = segments[digit][0]; // Top row will always just be one possible slot and the rest zeros.
    // NOTE: ROW 1 (digits[1][0-3])Second row for position '0' for an 8 should be "|_|"
        digits[1][p1] = segments[digit][5];
        digits[1][p2] = segments[digit][6];
        digits[1][p3] = segments[digit][1];
    // NOTE: ROW 2for position '0' for an 8 should be "|_|"
        digits[2][p1] = segments[digit][4];
        digits[2][p2] = segments[digit][3];
        digits[2][p3] = segments[digit][2];
}

void print_digits_array(void) {
    // ROW 0 -- Like the process_digit funct but printing it.
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 40; j++) {
            if (digits[i][j] == 0)
                printf(" ");
            else if (digits[i][j] == 1)
                printf("|");
            else if (digits[i][j] == 2)
                printf("_");
        }
        printf("\n");
    }
}

