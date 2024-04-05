#include <stdio.h>

int checkGuess(int secret, int guess) {
    return secret == guess ? 1 : 0;
}

int isValidGuess(int guess) {
    return guess >= 1 && guess <= 100;
}

int getRandomNumber(int min, int max) {
    return min + (rand() % (max - min + 1));
}