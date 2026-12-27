#include <stdio.h>

int check(int x, int y, int n);

int main(void) {
    printf("Testing..\n");
    int really = check(a, b, c);
}

int check(int x, int y, int n) {
    if (x < (n - 1) && y < (n - 1))
        return 1;
    else
        return 0;
}
