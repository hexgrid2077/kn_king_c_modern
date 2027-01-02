#include <stdio.h>

int main(void) {
    int i = 5, *p;
    p = &i;
    scanf("%d", p);

    printf("i: %d\n", i);
}
