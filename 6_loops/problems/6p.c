#include <stdio.h>

int main(void) {
    int max;
    printf("Print all even squares between 1 and __: ");
    scanf("%d", &max);

    for (int i = 1; (i * i) <= max; i++) {
        if (i % 2 == 0) // Check if it is an even number:
            printf("%d\n", i*i);
    }
}
