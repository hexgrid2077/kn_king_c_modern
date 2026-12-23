#include <stdio.h>
#include <ctype.h>

int main(void) {
    char ch;
    char alphabet[26] = {'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z'};
    int alpha_pts[26] =  {1,   3,  3,  2,  1,  4,  2,  4,  1,  8,  5,  1,  3,  1,  1,  3,  10, 1,  1,  1,  1,  4,  4,  8,  4,  10};
    int points = 0;

    printf("Enter a word: ");

    while (ch != '\n') {
        ch = getchar(); 
        ch = tolower(ch);
        for (int i = 0; i < 20; i++) {
            if (alphabet[i] == ch) {
                points += alpha_pts[i];
            }
        }
    }

    printf("Scrabble value: %d\n", points);
}
