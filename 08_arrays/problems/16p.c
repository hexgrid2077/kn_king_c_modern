#include <ctype.h>
#include <stdio.h>
#include <stdbool.h>


int main(void) {
    char first_word[15], second_word[15] = {};
    char alphabet[26] = {'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','w','x','y','z'};
    char ch, ch1;
    bool anagram = false;
    int lettercount[26] = {0}, lettercode;

    printf("Enter first word: ");
    // Take this word and plot into the lettercount array to see how many of each letter there are.
    int i = 0;
    while (ch != '\n') {
        ch = getchar();
        ch = tolower(ch);
        first_word[i] = ch;
        i++;
    }

    // Enter letter count (a - 97 to get alphabet code)
    for (int i = 0; i < 15; i++) {
        lettercode = first_word[i] - 97;
        lettercount[lettercode] += 1;
    }

    // test array
    // for (int i = 0; i < 26; i++) {
    //     printf("%d ", lettercount[i]);
    // }
    // printf("\n");
    
    printf("Enter second word: ");
    i = 0;
    while (ch1 != '\n') {
        ch1 = getchar();
        ch1 = tolower(ch1);
        second_word[i] = ch1;
        i++;
    }
    
    // Compare second word to the lettercount array by subtracting
    for (int i = 0; i < 15; i++) {
        lettercode = second_word[i] - 97;
        lettercount[lettercode] -= 1;
    }

    // check all zeroes in lettercount
    for (int i = 0; i < 26; i++) {
        // printf("%d", lettercount[i]);
        if (lettercount[i] != 0) {
            anagram = false;
            break;
        }
        else {
            anagram = true;
        }
    }
    
    if (anagram == false) {
        printf("The words are NOT an anagrams.\n");
    }
    else {
        printf("The words are anagrams.\n");
    }

    return 0;
}
