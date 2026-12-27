#include <stdio.h>

int num_digits(int n);

int main(void) {
    int n = 0, count = 0;

    printf("Enter a number: ");
    scanf("%d", &n);
    count = num_digits(n);
    printf("%d digits.\n", count);

    return 0;
}

int num_digits(int n) {
    int counter = 0;
    while (n > 0) {
        n /= 10;
        counter++;
    }
    return counter;
}
