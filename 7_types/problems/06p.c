#include <stdio.h>

int main(void) {
    long int longint;
    printf("Sizeof(long) = %d\n", (int) sizeof(longint));
    printf("Sizeof(short) = %d\n", (int) sizeof(short));
    printf("Sizeof(int) = %d\n", (int) sizeof(int));
    printf("Sizeof(float) = %d\n", (int) sizeof(float));
    printf("Sizeof(double) = %d\n", (int) sizeof(double));
    printf("Sizeof(long double) = %d\n", (int) sizeof(long double));

    return 0;
}
