#include <stdio.h>

int main(void) {
    int n;
    printf("Print all even squares between 1 and __: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        //If it is an even number:
        if (i % 2 == 0) { 
            printf("%d\n", i);
            // TODO: How do I get this to work... hm...
        }
    }
}
