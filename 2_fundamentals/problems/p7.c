#include <stdio.h>

int main(void)
{
    float amount; 
    int twenties, tens, fives, ones;
    printf("Enter a dollar amount: ");
    scanf("%f", &amount);
    
    // Check $20 bills
    twenties = amount / 20;
    printf("$20 bills: %d\n", twenties);
    amount = amount - (20 * twenties);
    
    // Check $10 bills
    tens = amount / 10;
    printf("$10 bills: %d\n", tens);
    amount = amount - (10 * tens);
    
    // Check $5 bills
    fives = amount / 5;
    printf("$5 bills: %d\n", fives);
    amount = amount - (5 * fives);

    // Check $1 bills
    ones = amount / 1;
    printf("$1 bills: %d\n", ones);
    amount = amount - (1 * ones);



    
    return 0;
}
