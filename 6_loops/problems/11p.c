#include <stdio.h>

int main(void) {
    float e = 1, n = 100;

    for (int i = 0; i < n; i++) {
        e = e + (1 / n); 
        printf("%f\n", e);
    }
}
