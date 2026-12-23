#include <stdio.h>

int main(void) {
    char sentence[40] = {' '};
    char wordbuffer[10] = {' '};
    char ch, termch;
    int i = 0, y = 0, term = 0;
    printf("Enter a sentence: ");

    while (ch != '\n') {
        ch = getchar();
        if (ch == '!' || ch == '?' || ch == '.') {
            term = i;
            termch = ch;
        }
        else {
            sentence[i] = ch;
            i++;
        }
    }

    /* TODO: Get the words to go right sided with a second small loop */
    // BASIC OUTPUT
    printf("\n");
    for (int i = term; i >= 0;  i--) {
        // TODO: Mark a space anchor
        printf("%c", sentence[i]);
        }

    printf("%c", termch);
    printf("\n");
}
