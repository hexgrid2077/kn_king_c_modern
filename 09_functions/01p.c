#include <stdio.h>

int sort_array(int array[], int n);

int main(void) {
    int n = 6, entry = 1, i = 0;
    //int array[n]; 
    int array[] = {4, 8, 12, 1, 3}; // Set array for testing.
    // printf("Enter a series of integers. 0 to Quit: ");
    // while (entry > 0) {
    //     scanf("%d", &entry);
    //     array[i] = entry;
    //     i++;
    // }
    // for (int i = 0; i < n; i++)
    //     printf("%d ", array[i]);
    for (int i = 0; i < n; i++)
        printf("%d ", array[i]);
    
    printf("\nSorting array...\n\n");
    // FIXME: I'm not sure how to get this to keep calling itself and running without an infinite loop.
    for (int i = 0; i < n; i++)
        array[n] = sort_array(array, n);

    printf("\n");
}

int sort_array(int array[], int n) {
    int largest = 0, i = 0;
    printf("Printing passed through array: \n");
    for (int i = 0; i < 6; i++)
        printf("%d ", array[i]);

    for (int i = 0; i < n; i++) {
        if (array[i] > largest)
            largest = array[i];
    }
    // find largest --- fuck this is getting big. 
    for (int i = 0; i < n; i++) {
        if (array[i] == largest) {
            array[i] = 0;
            break;
        }
    }
    printf("\nThe largest number is %d\n", largest);
    printf("Now onto the while loop...\n");
    while (n > 0) {
        int last_spot = (n - 1);
        array[last_spot] = largest;
        n--;
        break;
    }
    printf("\n\nPrinting new array: \n");
    for (int i = 0; i < 6; i++)
        printf("%d ", array[i]);

    return array[n];
}
