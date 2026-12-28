#include <stdio.h>

int power(int x, int n);

int main(void) {
    int x, n;
    printf("Enter x: ");
    scanf("%d", &x);
    printf("Enter n: ");
    scanf("%d", &n);

    int answer = power(x, n);
    printf("Answer: %d\n", answer);
}

int power(int x, int n) {
    if (n == 0)
        return 1;
    else
        return x * power(x, n - 1); 
}
