#include <stdio.h>

int attempts = 0;
int games_won = 0;
int best_attempts = 999;

void recordAttempt(int att) {
    attempts += att;
    games_won++;
    if (att < best_attempts) {
        best_attempts = att;
    }
}

void displayStats() {
    printf("\n===== GAME STATISTICS =====\n");
    printf("Total Attempts: %d\n", attempts);
    printf("Games Won: %d\n", games_won);
    printf("Best Game: %d attempts\n", best_attempts == 999 ? 0 : best_attempts);
    if (games_won > 0) {
        printf("Average Attempts: %.2f\n", (float)attempts / games_won);
    }
    printf("===========================\n\n");
}

void resetStats() {
    attempts = 0;
    games_won = 0;
    best_attempts = 999;
}