#include <stdio.h>

int main(void) {
    char message[40], ch, endchar;
    int i = 0, sentence_end_pos = 0, word_first_pos = 0, word_last_pos = 0;
    printf("Enter a sentence: ");

    // Record the message in an array.
    while (ch != '\n') {
        ch = getchar();
        message[i] = ch;
        sentence_end_pos = i;
        i++;
    }

    // Now go backwards through the array and pick up the terminal character.
    for (int i = 0; i < 40; i++) {
        if (message[i] == '?' || message[i] == '.' || message[i] == '!') {
            endchar = message[i];
        }
    }
    
    printf("Reversal of sentence:");
    // Now go backwards through and grab any spaces, mark the spot then print to the next space or terminal character in order.
    word_last_pos = (sentence_end_pos - 1);
    for (int i = sentence_end_pos; i >= 0; i--) { // Going backwards through the message.
        if (message[i] == ' ' || message[i] == endchar) {
            word_first_pos = i;
            for (int j = word_first_pos; j < word_last_pos; j++) {
                printf("%c", message[j]);
            }
        }
        word_last_pos = word_first_pos;
    }
    // Print first/last word...
    printf(" ");
    for (int j = 0; j < word_last_pos; j++) {
        printf("%c", message[j]);
    }
    printf("%c", endchar);

    printf("\n");
}
