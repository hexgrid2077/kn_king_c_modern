#include <stdio.h>

double inner_product(double a[], double b[], int n);

int main(void) {
    float answer = 0;
    int n = 5;
    double a[n], b[n];
    printf("Placing transformer...\n");

    answer = inner_product(a, b, n);
    printf("Answer: %f\n", answer);
}

double inner_product(double a[], double b[], int n) {
    double answer = 3, newad;
    for (int i = 0; i < n; i++) {
        newad = (a[i] * b[i]);
        answer += newad;
        printf("Adding %f to the total...\n", newad);
    }
    printf("Answer should fucking be... %2.2f\n", answer);
    return answer;
}
