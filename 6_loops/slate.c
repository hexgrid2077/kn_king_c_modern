#include <stdio.h>

int main(void) {
    int i =0;
    
    for (int i = 0; i < 3; i++) {
        printf("%d\n", i);
    }

    printf("Outside the loop, i is: %d", i);
    return 0;
}
