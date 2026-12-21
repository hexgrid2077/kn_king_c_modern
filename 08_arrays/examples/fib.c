#include <stdio.h>

#define FIBMAX 40

int main(void) {
    int fib_numbers[FIBMAX] = {[0] = 0, [1] = 1,};

    for (int i = 2; i < FIBMAX; i++) {
        fib_numbers[i] = fib_numbers[i-1] + fib_numbers[i-2];
    }

    /* print all these numbers now */
    for (int i = 0; i < FIBMAX; i++) {
        printf("%d) %d\n", i, fib_numbers[i]);
    }
    return 0;
}
