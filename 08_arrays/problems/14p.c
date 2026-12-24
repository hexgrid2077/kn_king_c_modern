#include <stdio.h>

int main(void) {
    char sentence[40] = {' '};
    char ch, termch;
    int spaces[6] = {0}, space, totalspaces = 0;
    int i = 0, term = 0, spot;
    printf("Enter a sentence: ");

    while (ch != '\n') {
        ch = getchar();
        if (ch == '!' || ch == '?' || ch == '.' || ch == '\n') {
            term = i;
            termch = ch;
            spaces[space] = i;
        }
        else if (ch == ' ') {
            spaces[space] = i;
            space++;
            i++;
        }
        else {
            sentence[i] = ch;
            i++;
        }
    }

    printf("\n");
    printf("Termination is at: %d\n", term);
    for (int x = 0; x < 6; x++) {
        printf("%i ", spaces[x]);
    }

    for (int i = 0; i < 6; i++) {
        if (spaces[i] != 0) {
            totalspaces += 1;
        }
    }
    printf("Totalspaces: %d\n", totalspaces);
    // Outer loop: Go through the space list backwards.
    // char firstletter = sentence[spaces[2]-1];
    // char lastletter = sentence[spaces[1]+1];
    // printf("%c %c", firstletter, lastletter);

    for (int i = totalspaces-1; i >= 0; i--) {
        int firstletter = spaces[i]-1, lastletter = spaces[i-1]+1;
        //printf("firstletter \ti: %d\t", firstletter);
        //printf("lastletter \ti-1: %d\n", lastletter);
        for (int j = firstletter; j >= lastletter; j--) {
            printf("%c", sentence[j]);
        }
        printf(" ");
        if (i == 0) {
            for (int k = firstletter; k <= lastletter; k--) {
                printf("%c", sentence[k]);
            }
            return 0;
        }
    }
        
    printf("%c", termch);
    printf("\n");
}
