#include <stdio.h>

void pb(int n);

int main(void) {
    int n = 0;
    printf("Pick a number: ");
    scanf("%d", &n);
    pb(n);

    printf("\n");
    return 0;
}

void pb(int n) {
    if (n != 0) {
        pb(n / 2);
        putchar('0' + n % 2);
    }
}
