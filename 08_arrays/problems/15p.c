#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char alphabet[26] = {'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','w','x','y','z'};
    char message[80], ch, code, encrypted;
    int i = 0, shift = 0, lastchar;
    printf("Enter message to be encrypted: ");
    while (ch != '\n') {
        ch = getchar();
        message[i] = ch;
        i++;
    }
    i++;

    printf("Enter shift amount (1-25): ");
    scanf("%d", &shift);
    printf("Encrypted message: ");

    // Figure out what number each letter is in the alphabet.
    for (int j = 0; j < i; j++) {
        code = message[j];
        char noncode = message[j];
        if (code >= 65 && code <= 90) {   
            encrypted = ((code - 'A') + shift) % 26 + 'A';
            printf("%c", encrypted); 
        }
        else if (code >= 97 && code <= 122) {
            encrypted = ((code - 'a') + shift) % 26 + 'a';
            printf("%c", encrypted); 
        }
        else {
            printf("%c", code);
        }
    }

    printf("\n");
    return 0;
}
