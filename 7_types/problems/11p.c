#include <ctype.h>
#include <stdio.h>

int main(void) {
    char first, last;
    printf("Enter a first and last name: ");
    first = getchar(); // This will grab the first character for the first name.
    
    while (getchar() != 32); // Burns off the rest of the first name until the space.
    
    while (1) {
        last = getchar();
        if (last != '\n') {
            printf("%c", last);
        }
        else if (last == '\n'){
            printf(", %c.\n", first);
            return 0;
        }
    }
    return 0;
}
