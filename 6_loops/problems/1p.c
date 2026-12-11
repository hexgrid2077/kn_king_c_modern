#include <stdio.h>

int main(void) {
    float number = 1, largest = 1;

    while (number > 0) {
    printf("Enter a number: ");
    scanf("%f", &number);

    if (number > largest) {
            largest = number;
        }
    }

    printf("The largest number entered was %.2f\n", largest);
}
