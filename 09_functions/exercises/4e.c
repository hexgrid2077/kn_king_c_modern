#include <stdio.h>

int prior_month(int month);
int leap_year(int year, int month);

int main(void) {
    int month = 0, day = 0, year = 0, total_days = 0;
    int month_array[13] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12};
    printf("Enter the day of the year, ie 12/26/2026 (mm/dd/yyyy): ");
    scanf("%d/%d/%d", &month, &day, &year);
    
    for (int i = 1; i < (month); i++) {
        total_days += prior_month(i);
        printf("adding %d days from month %d\n", total_days, i);
    }

    printf("Total days before we add day and leapyear: %d\n", total_days);
    total_days += day;
    total_days += leap_year(year, month);

    printf("\nTotal days: %d\n", total_days);
}

// Pick out days in month depending on 28, 30 or 31. We will deal with leap years after.
int prior_month(int month) {
    int days = 0;
    if (month == 1 || month == 3 || month == 5 || month == 7 || month == 8 || month == 10 || month == 12)
        days = 31;
    else if (month == 2)
        days = 28;
    else if (month == 0)
        days = 0;
    else
        days = 30;
    return days;
}

// Sorts out leap years
int leap_year(int year, int month) {
    int leap_tweak = 0;
    if (year % 4 == 0)
        leap_tweak = 1;

    return leap_tweak;
}
