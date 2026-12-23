#include <ctype.h>
#include <stdio.h>

int main(void) {
    int i = 0;
    char first, last;
    char lm[20] = {' '};
    printf("Enter a first and last name: ");
    first = getchar(); // This will grab the first character for the first name.
    
    while (getchar() != 32); // Burns off the rest of the first name until the space.
    
    while (1) {
        last = getchar();
        if (last != '\n') {
            lm[i] = last;
            i++;
            //printf("%c", last);
        }

        else if (last == '\n'){
            for (int i = 0; i < 20; i++) {
                printf("%c", lm[i]);
            }
            printf(", %c.\n", first);
            return 0;
        }
    }
    return 0;
}
