#include <stdio.h>

int main(void) {
    float largest_number, looped_number = 1.0;

    while (looped_number > 0) {
        printf("\nEnter a number: ");
        scanf("%1f", &looped_number);
        if (looped_number > largest_number) {
            largest_number = looped_number;
        }

    }
    // TODO: Put the below two lines inside the while loop. Right now I don't think it can see the updated largest_number variable outside the loop.
    printf("The largest number is %f\n", largest_number);
    return 0;
    // TODO: This is all kinds of screwed up. It's just pulling random junk numbers. I probably need to start over.
}
