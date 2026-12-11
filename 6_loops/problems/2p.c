#include <stdio.h>
// Enter two integers: 12 28
// Greatest common divisor: 4

int main(void) {
    int m, n, remainder;

    printf("Enter two integers: ");
    scanf("%d %d", &m, &n);

    while (n > 0) {
        remainder = m % n;
        m = n;
        n = remainder;
    }
    printf("Greatest common divisor: %d\n", m);
}
