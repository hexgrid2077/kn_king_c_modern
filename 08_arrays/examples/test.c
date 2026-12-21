#include <stdbool.h>
#include <stdio.h>

int main(void) {
    bool weekend[7] = {[0] = true, [6] = true};
    printf("Testing...\n");
    for (int i = 0; i < 7; i++) {
        printf("%b\n", weekend[i]);
    }
}
