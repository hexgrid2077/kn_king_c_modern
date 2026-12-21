#include <stdbool.h>
#include <stdlib.h>
#include <stdio.h>
#include <time.h>

#define SUITS 4
#define RANKS 13

int main(void) {
    bool in_hand[RANKS][SUITS] = {false};
    int num_cards, rank, suit;
    const char rank_code[] = {'1','2','3','4','5','6','7',
                                  '8','9','t','j','q','k','a'};
    const char suit_code[] = {'s','d','h','c'};

    srand((unsigned) time(NULL)); // Seed for random stuff.

    printf("How many cards to deal: ");
    scanf("%d", &num_cards);

    printf("Your hand: ");
    while (num_cards > 0) {
        suit = rand() % SUITS;
        rank = rand() % RANKS;
        if (!in_hand[rank][suit]) {
            in_hand[rank][suit] = true;
            num_cards--;
            printf(" %c%c", rank_code[rank], suit_code[suit]);
        }
    }
    printf("\n");
    return 0;
}
