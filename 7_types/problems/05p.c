#include <stdio.h>
#include <ctype.h>

int main(void) {
    char ch;
    int points = 0;

    printf("Enter a word: ");

    while (ch != '\n') {
        ch = getchar(); 
        ch = tolower(ch);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'l' || ch == 'n' || ch == 'o' || ch == 'r' || ch == 's' || ch == 't' || ch == 'u')
            points += 1;
        else if (ch == 'd' || ch == 'g')
            points += 2;
        else if (ch == 'b' || ch == 'c' || ch == 'm' || ch == 'p')
            points += 3;
        else if (ch == 'f' || ch == 'h' || ch == 'v' || ch == 'w' || ch == 'y')
            points += 4;
        else if (ch == 'k')
            points += 5;
        else if (ch == 'j' || ch == 'x')
            points += 8;
        else if (ch == 'q' || ch == 'z')
            points += 10;
    }
    printf("Scrabble value: %d\n", points);
}
