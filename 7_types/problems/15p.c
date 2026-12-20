#include <stdio.h>

int main(void) {
    int n, n1, fact;
    printf("Enter a positive integer: ");
    scanf("%i", &n);

    // Do the factorial equation with a while loop
    fact = n; // Transfer n to something we can modify.
    n1 = n;
    while (n1 >= 1) {
        fact *= n1*(n1-1);
        printf("n1: %i\tfact: %i\n", n1, fact);
        n1--;
    }
    // I don't really give a shit about recursion tonight.

    printf("Factorial of %i: %i\n", n, fact);
}
