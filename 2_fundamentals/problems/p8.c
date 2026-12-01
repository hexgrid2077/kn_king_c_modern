#include <stdio.h>

int main(void)
{
    float loan_amount, interest_rate, monthly_payment, interest_payment;

    // Get loan data
    printf("Enter amount of loan: ");
    scanf("%f", &loan_amount);
    //loan_amount = 20000;

    printf("Enter interest rate: ");
    scanf("%f", &interest_rate);
    //interest_rate = 6.0;

    printf("Enter monthly payment: ");
    scanf("%f", &monthly_payment);
    //monthly_payment = 386.66;

    // Calculate amount after payment 1
    interest_payment = loan_amount * (interest_rate / 100) / 12;
    loan_amount = loan_amount - monthly_payment + interest_payment;
    printf("Balance remaining after first payment: $%.2f\n", loan_amount);

    // Calculate amount after payment 1
    interest_payment = loan_amount * (interest_rate / 100) / 12;
    loan_amount = loan_amount - monthly_payment + interest_payment;
    printf("Balance remaining after second payment: $%.2f\n", loan_amount);

    // Calculate amount after payment 1
    interest_payment = loan_amount * (interest_rate / 100) / 12;
    loan_amount = loan_amount - monthly_payment + interest_payment;
    printf("Balance remaining after third payment: $%.2f\n", loan_amount);





    return 0;
}
