#include <stdio.h>

int get_digits(int n);
int get_nth_digit(int n, int k, int digits);

int main(void) {
    int n = 4568, k = 4, digits = 0, nth = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("Enter kth digit you want: ");
    scanf("%d", &k);

    digits = get_digits(n);
    nth = get_nth_digit(n, k, digits);
    printf("The %dth digit is %d\n", k, nth);

    return 0;
}

int get_digits(int n) {
    int counter = 0;
    while (n > 0) {
        n /= 10;
        counter++;
    }
    return counter;
}

int get_nth_digit(int n, int k, int digits) {
    int counter = 1, nth = 0;
    while (k <= digits) {
        nth = n % 10;
        n /= 10;
        if (k == counter) {
            return nth;
        }
        counter++;
    }
    return nth;
}
