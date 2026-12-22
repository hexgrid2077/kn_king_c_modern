#include <ctype.h>
#include <stdio.h>

int main(void) {
    int length = 100, i;
    char string[length], ch;

    printf("Enter message: ");
    // Get input from user using getchar()
    while (ch != '\n') {
        ch = getchar();
        string[i] = toupper(ch);
        i++;
    }

    // Do the translating from here.
    printf("In B1FF-speak: ");
    for (int i = 0; i < length; i++) {
        if (string[i] == 'A')
            string[i] = '4';
        else if (string[i] == 'B')
            string[i] = '8';
        else if (string[i] == 'E')
            string[i] = '3';
        else if (string[i] == 'I')
            string[i] = '1';
        else if (string[i] == 'O')
            string[i] = '0';
        else if (string[i] == 'S')
            string[i] = '5';
        else if (string[i] == '\n')
            for (int excl = i; excl < (i+12); excl++)
                string[excl] = '!';

        printf("%c", string[i]);
    }

    printf("\n");
    return 0;
}
