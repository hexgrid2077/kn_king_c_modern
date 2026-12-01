#include <stdio.h>

int main(void)
{
    float x = 0;
    printf("Enter a value for x: ");
    scanf("%f", &x);

    //x = (3 * (x * x * x * x * x)) - (2 * (x * x * x * x)) - (5 * (x * x * x)) - (x * x) + (7 * x) - 6;
    x = (((((3 * x) + 2)*x + 5) * x - 1) * x + 7) * x - 6;
    printf("x = %.1f\n", x);

    return 0;
}
