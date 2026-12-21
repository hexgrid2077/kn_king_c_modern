#include <ctype.h>
#include <math.h>
#include <stdio.h>

int main(void) {
    double x, y1 = 1, y2 = 1, xdivy, avg, diff = 0.5; 

    printf("Enter a positive number: ");
    scanf("%lf", &x);
    
    // Get the basic calc working then do a while loop to get it close to the diff.
    while (diff > 0.00001) {
        xdivy = x / y1;
        avg = (y1 + xdivy) / 2;
        y2 = avg;
        diff = fabs(y2 - y1);
        y1 = y2;
        //printf("x: %lf\ty: %lf\txdivy: %lf\tavg: %lf\tDiff: %lf\n", x, y2, xdivy, avg, diff);
        if (diff == 0.00001) {
            break;
        }
    }

    printf("Square root: %7.5lf\n", y2);
}
