#include <stdio.h>

int main(void)
{
    int item_number = 001, day, month, year;
    float unit_price = 10.0;

    printf("Enter item number: ");
    scanf("%d", &item_number);
    printf("Enter unit price: ");
    scanf("%f", &unit_price);
    printf("Enter purchase date (mm/dd/yyyy): ");
    // TODO: Setup the date as one scanf that'll get all variables separated by a /

    printf("\nItem\t\tUnit\t\tPurchase\n");
    printf("\t\tPrice\t\tDate\n");
    printf("%d\t\t$%7.2f\t10/24/2010\n", item_number, unit_price);
}
