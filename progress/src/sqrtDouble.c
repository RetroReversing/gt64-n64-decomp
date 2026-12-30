/* Square root by Newton iteration: averages the guess with value / guess until it stops shrinking, then returns the last guess. */ f64 sqrtDouble(f64 value) {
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
