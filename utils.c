#include "utils.h"
#include <stdlib.h>
#include <math.h>

int randRange(int max) {
    return rand() % max;
}

int randRangeMin(int min, int max) {
    return min + (rand() % (max - min + 1));
}

int abs_val(int x) {
    return x < 0 ? -x : x;
}

float getPercentage(int value, int total) {
    return total > 0 ? (float)value / total * 100 : 0;
}