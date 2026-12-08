#include <stdio.h>

int main(void){
    float income, tax;

    printf("Enter taxable in come: $");
    scanf("%f", income);

    if (income < 750){
        tax = 0.01 * income;
    }
    else if (income >= 750){
        tax = 7.50 + (0.02 * (income - 750));
    }
    else if (income >= 2250){
        tax = 37.50 + (0.03 * (income - 2250));
    }
    else if (income >= 3750){
        tax = 82.50 + (0.04 * (income - 2250));
    }
    // TODO: I think this is fucked. I might have to turn the signs around.
}
