#include <stdio.h>

int main(void) {
    char ch = 0;
    int number;
    printf("Enter phone number: ");
    //scanf("%c", &ch);
    while (ch != '\n') {
        ch = getchar();
        if (ch == 'A' || ch == 'B' || ch == 'C')
            ch = '2';
        else if (ch == 'D' || ch == 'E' || ch == 'F')
            ch = '3';
        else if (ch == 'G' || ch == 'H' || ch == 'I')
            ch = '4';
        else if (ch == 'J' || ch == 'K' || ch == 'L')
            ch = '5';
        else if (ch == 'M' || ch == 'N' || ch == 'O')
            ch = '6';
        else if (ch == 'P' || ch == 'R' || ch == 'S')
            ch = '7';
        else if (ch == 'T' || ch == 'U' || ch == 'V')
            ch = '8';
        else if (ch == 'W' || ch == 'X' || ch == 'Y')
            ch = '9';
        
        printf("%c", ch);
    }
    printf("");
}
