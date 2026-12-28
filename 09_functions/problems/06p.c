#include <stdio.h>

void polynomial(int x);

int main(void) {
    int x = 0;
    printf("Enter a value for x: ");
    scanf("%d", &x);

    polynomial(x);
}

void polynomial(int x) {
    int total = 0;
    total += 3 * (x * x * x * x * x);
    total += 2 * (x * x * x * x);
    total -= 5 * (x * x * x);
    total -= (x * x);
    total += (7 * x);
    total -= 6;
    printf("%d\n", total);
}
