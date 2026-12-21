#include <stdio.h>

int main(void) {
    int cm=100, cd=100, cy=100, lm, ld, ly, em, ed, ey;

    while(1) {
        // copy current to last date
        lm = cm; ld = cd; ly = cy;
        printf("Enter a date (mm/dd/yy): ");
        scanf("%d/%d/%d", &cm, &cd, &cy);
        if (cy == 0 || cm == 0 || cd == 0)
            break;
        // Compare current/last dates and put one as earliest
        if ((cy < ly) || (cy == ly && cm < lm) || (cy == ly && cm == lm && cd < ld)) {
            ey = cy; em = cm; ed = cd;
        }
        else {
            ey = ly; em = lm; ed = ld;
        }
    }
    printf("%d/%d/%d is the earliest date.\n", em, ed, ey);
}
