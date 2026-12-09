#include <stdio.h>

int main(void) {
    int a, b, c, d, largest, smallest;
    printf("Enter four integers: ");
    scanf("%d %d %d %d", &a, &b, &c, &d);

    printf("a: %d\nb: %d\nc: %d\nd: %d\n", a, b, c, d);
    largest = a;
    smallest = b;

    if (largest < b){
        largest = b;
        smallest = a;
    }
    else if (largest < c) {
        largest = c;
        smallest = b;
    }
    else if (largest < d) {
        largest = d;
        smallest = c;
    }
    if (smallest < )

    printf("Largest: %d\n", largest);
    printf("Smallest: %d\n", smallest);

    // TODO: Look... To do this in four if staements and no loop, you have to run those weird conditionals that I will never use
}
