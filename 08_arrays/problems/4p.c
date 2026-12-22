/* Reverses a series of numbers */

#include <stdio.h>

#define N 10

int main(void) {
    int a[N], i;
    int array_length = (sizeof(a) / sizeof(a[0]));

    printf("Enter %d numbers: ", N);
    for (i = 0; i < N; i++)
        scanf("%d", &a[i]);

    printf("In reverse order:");
    for (i = N - 1; i >= 0; i--)
        printf(" %d", a[i]);
    printf("\n");
    printf("Array length: %d\n", array_length);

    return 0;
}
