#include <stdbool.h>
#include <stdio.h>

#define MAX 10

int main(void) {
    bool seen[MAX] = {false};
    int i, n, checkdigit;
    
    printf("Enter a number. \nWe will check for repeats: ");
    scanf("%d", &n);
    
    // Put the loop here.
    while (n > 0) {
        checkdigit = n % 10;    
        if (seen[checkdigit] == true)
            break;
        else
            seen[checkdigit] = true;
        n /= 10;
    }
    if (n > 0)
        printf("Yes there is a repeat.\n");
    else
        printf("No repeats!\n");
}
