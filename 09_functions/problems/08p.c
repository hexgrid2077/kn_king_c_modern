#include <stdbool.h>
#include <stdlib.h>
#include <stdio.h>
#include <time.h>

int roll_dice(void);
char play_game(void);

#define NUMSIDES 6
int main(void) {
    srand((unsigned) time(NULL));
    int point = 0, score = 0, roll = 0, wins = 0, losses = 0; 
    bool win_loss;
    char play_again;
    // TODO: Do a while true for play y/n and rerun the play_game funct to tally upscores.
    while (true) {
        win_loss = play_game();
        if (win_loss == true) {
            wins += 1;
        }
        else if (win_loss == false) {
            losses += 1;
        }
        printf("\nPlay again? ");
        scanf("%c", &play_again);
        if (play_again == 'n') {
            printf("Wins: %d  Losses: %d\n", wins, losses);
            return 0;
        }
        printf("\n");
    }
}

int roll_dice(void) {
    int roll;
    int roll1 = rand() % NUMSIDES; // Random die roll
    int roll2 = rand() % NUMSIDES; // Random die roll
    roll = roll1 + roll2;
    return roll;
}

char play_game(void) {
    int roll = 0, point = 0;
    // TODO: Do last after we have one round of the game working.
    while (true) {
        roll = roll_dice();
        printf("You rolled: %d\n", roll);
        if (roll == 7 || roll == 11) {
            printf("You win!\n");
            return true;
        }
        else if (roll == 2 || roll == 3 || roll == 12) {
            printf("You lose!\n");
            return false;
        }
        else
            point = roll;
            printf("Your point is %d\n", point);
            break;
    }
    while (true) {
        roll = roll_dice();
        printf("You rolled: %d\n", roll);
        if (roll == point) {
            printf("You win!\n");
            return true;
        }
        else if (roll == 7) {
            printf("You lose!\n");
            return false;
        }
    }
}
