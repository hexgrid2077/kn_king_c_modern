#include <ctype.h>
#include <stdio.h>

int main(void) {
    float wordcount = 0, length = 0, avg_length = 0;
    char ch;

    printf("Enter a sentence: ");
    while (1) {
        ch = getchar();
        if (ch == 32 || ch == '.') {
            wordcount++; // Counts a word if there is a space
        }
        else if (ch == '\n') {
            break;
        }
        else {
            length ++;
        }
    }
    avg_length = length / wordcount;
    printf("Average word length: %2.1f\n", avg_length);
}
