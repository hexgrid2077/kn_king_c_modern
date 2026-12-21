#include <stdio.h>

int main(void)
{
    int hour, minute;
    printf("Enter a 24-hour time (hh:mm): ");
    scanf("%d:%d", &hour, &minute);

    if (hour > 12 && minute != 00)
    {
        hour -= 12;
        printf("Equivalent 12-hour time: %d:%.2d PM\n", hour, minute);
    }
    else
    {
        printf("Equivalent 12-hour time: %d:%.2d AM\n", hour, minute);
    }

    // TODO: Put the if statements here -- Don';t forget if hour is 12 and minute is 00 it's not 12AM
}
