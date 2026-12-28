#include <ctype.h>
#include <stdio.h>
#include <stdbool.h>

int read_word (int lettercount[], char word[], int wordmax, int first_second);
bool equal_array(int lettercount[], int num26);

int main(void) {
    char first_word[15], second_word[15] = {};
    char alphabet[26] = {'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','w','x','y','z'};
    char ch, ch1;
    bool anagram = false;
    int lettercount[26] = {0}, lettercode, num26 = 26, wordmax = 15, first_second = 0;

    printf("Enter first word: ");
    // Take this word and plot into the lettercount array to see how many of each letter there are.
    int i = 0;
    while (ch != '\n') {
        ch = getchar();
        ch = tolower(ch);
        first_word[i] = ch;
        i++;
    }
    
    printf("Enter second word: ");
    i = 0;
    while (ch1 != '\n') {
        ch1 = getchar();
        ch1 = tolower(ch1);
        second_word[i] = ch1;
        i++;
    }
    
    // Compare second word to the lettercount array by subtracting
    lettercount[26] = read_word(lettercount, first_word, wordmax, 1);
    lettercount[26] = read_word(lettercount, second_word, wordmax, 2);

    anagram = equal_array(lettercount, num26);
    return 0;
}
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int read_word (int lettercount[], char word[], int wordmax, int first_second) {
    int lettercode = 0;
    // Enter letter count (a - 97 to get alphabet code)
    for (int i = 0; i < wordmax; i++) {
        lettercode = (word[i] - 97);
        if (first_second == 1)
            lettercount[lettercode] += 1;
        else if (first_second == 2)
            lettercount[lettercode] -= 1;
    }
    return lettercount[26];
}

bool equal_array(int lettercount[], int num26) {
    bool anagram;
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
    return anagram;
}
