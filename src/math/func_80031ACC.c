#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* Square root by Newton iteration: averages the guess with value / guess until it stops shrinking, then returns the last guess. */ f64 func_80031ACC(f64 value) {
    f64 prevGuess;
    f64 quotient;
    f64 guess;

    if (value <= 0.0) {
        return 0.0f;
    }
    guess = value;
    do {
        prevGuess = guess;
        if (guess == 0.0) {
            quotient = 0.0;
        } else {
            quotient = value / guess;
        }
        guess = (quotient + guess) * 0.5;
    } while (guess < prevGuess);
    return prevGuess;
}

