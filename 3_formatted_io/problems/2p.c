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
    scanf("%d/%d/%d", &month, &day, &year);

    printf("\nItem\t\tUnit\t\tPurchase\n");
    printf("\t\tPrice\t\tDate\n");
    printf("%d\t\t$%7.2f\t%.2d/%.2d/%.4d\n", item_number, unit_price, month, day, year);
}
