// Classifies a poker hand
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define NUM_RANKS 13
#define NUM_SUITS 4
#define NUM_CARDS 5

/*
int hand[5][2]
 __0____1___
 |RANK|SUIT|
0|_6__|_2__| hand[0][0] = 6, hand[0][1] = 2 --> 6 of hearts
1|_t__|_3__| hand[1][0] = t, hand[1][1] = 3 --> 10 of spades
2|_3__|_1__| hand[2][0] = 3, hand[2][1] = 1 --> 3 of diamonds
3|____|____|
4|____|____|
*/

// External Variables
int hand[NUM_CARDS][2]; // NOTE: NUMCARDS is still going to be 5 hands.
// External Variables
bool royal_flush, straight, ace_low_straight, flush, four, three;
int pairs; // Can be 0, 1 or 2

// Prototypes
void read_cards(void);
void analyze_hand(void);
void print_result(void);

// main: Calls read_cards, analyze_hand and print_result repeatedly.
int main(void) {
    for (;;) {
        read_cards();
        analyze_hand();
        print_result();
    }
}

// read_cards: Reads the cards into th external variables num_in_rank and num_in_suit.
// Checks for bad cards and duplicate cards.
void read_cards(void) {
    char ch, rank_ch, suit_ch;
    int rank, suit, card;
    bool bad_card;
    int cards_read = 0;

    // Zero out hand
    for (rank = 0; card < 5; card++) {
        for (suit = 0; suit < 2; suit++)
            hand[card][suit] = 0;
    }

    while (cards_read < NUM_CARDS) {
        bool bad_card = false, duplicate = false;

        printf("Enter a card: ");

        rank_ch = getchar();
        switch(rank_ch) {
            case '0':           exit(EXIT_SUCCESS);
            case '2':           rank = 0; break;
            case '3':           rank = 1; break;
            case '4':           rank = 2; break;
            case '5':           rank = 3; break;
            case '6':           rank = 4; break;
            case '7':           rank = 5; break;
            case '8':           rank = 6; break;
            case '9':           rank = 7; break;
            case 't': case 'T': rank = 8; break;
            case 'j': case 'J': rank = 9; break;
            case 'q': case 'Q': rank = 10; break;
            case 'k': case 'K': rank = 11; break;
            case 'a': case 'A': rank = 12; break;
            default:            bad_card = true;
        }

        suit_ch = getchar();
        switch (suit_ch) {
            case 'c': case 'C': suit = 0; break;
            case 'd': case 'D': suit = 1; break;
            case 'h': case 'H': suit = 2; break;
            case 's': case 'S': suit = 3; break;
            default:            bad_card = true;
        }

        while ((ch = getchar()) != '\n')
            if (ch != ' ') bad_card = true;

        for (int i = 0; i < cards_read; i++)
            if (hand[i][0] == rank && hand[i][1] == suit) duplicate = true;

        if (bad_card)
            printf("Bad card; ignored.\n");
        else if (duplicate)
            printf("Duplicate card; ignored.\n");
        else {
            hand[cards_read][0] = rank;
            hand[cards_read][1] = suit;
            cards_read++;
        }
    }
}

// Analyze_hand: Determines whether the hand contains a straight, flush, four of a kind, and/or three of a kind.
// Determines the number of pairs, stores the results into the external variables 'straight', 'flush', 'four',
// 'three' and pairs.
void analyze_hand(void) {
    int st_array[12] = {0};
    int num_consec = 0;
    int rank, suit;
    royal_flush = false;
    ace_low_straight = true;
    straight = false;
    flush = false;
    four = false;
    three = false;
    pairs = 0;

    int flush_suit = hand[0][1], samesuit = 0;
    for (int card = 0; card < 5; card++) {
        if (hand[card][1] == flush_suit)
            samesuit += 1;
    }
    if (samesuit == 5)
        flush = true;

    // Check for straight
    // Cycle through the ranks in the hand (suits we don't care)
    // so this is hand[i][0] and go row++
    // Fill all the ranks in the array then we will see if they're consecutive.
    int lowest_rank = 0, highest_rank = 0, checkrank = 0, lastmarker = 0;
    for (int card = 0; card < 5; card++) {
        checkrank = hand[card][0];
        st_array[checkrank] += 1;
    }
    for (int i = 0; i < 12; i++) {
        if (st_array[i] > 0) {
            lowest_rank = i; 
            break;
        }
    }

    // Now start at lowest_rank and see if we can go up the array without seeing a 0.
    highest_rank = lowest_rank + 4, lastmarker = st_array[lowest_rank];
    for (int i = lowest_rank; i <= highest_rank; i++) {
        if (st_array[i] != (lastmarker)) {
            straight = false;
        }
        else
            straight = true;
        lastmarker = st_array[i];
    }

    // Check for three or four of a kind and pairs.
    for (int i = 0; i < 12; i++) {
        if (st_array[i] == 4)
            four = true;
        if (st_array[i] == 3)
            three = true;
        if (st_array[i] == 2)
            pairs++;
    }

    // ROYAL FLUSH
    if (lowest_rank == 8 && samesuit && straight)
        royal_flush = true;

    // ACE LOW STRAIGHT
    if (st_array[0] == 12 && st_array[0] == 0 &&st_array[0] == 1 &&st_array[0] == 2 &&st_array[0] == 3)
        ace_low_straight = true;
}

// print_result: Prints the classification of the hand based on the values of the external
// variables straight, flush, three and four of a kinds and pairs.
void print_result(void) {
    if (royal_flush)            printf("Royal flush");
    else if (straight 
            && flush)           printf("Straight flush");
    else if (ace_low_straight)  printf("Ace-low Straight");
    else if (four)              printf("Four of a kind");
    else if (three && 
            pairs == 1)         printf("Full house");
    else if (flush)             printf("Flush");
    else if (straight)          printf("Straight");
    else if (three)             printf("Three of a kind");
    else if (pairs == 2)        printf("Two pairs");
    else if (pairs == 1)        printf("One pair");
    else                        printf("High card");

    printf("\n\n");
}
