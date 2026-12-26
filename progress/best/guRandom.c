/* identical to guRandom in Bomberman 64: The Second Attack! (local match library) (matched), with its names changed by decompdecomp */
int guRandom(void) {
    static unsigned int xseed = 174823885;
    unsigned int x;

    x = (xseed << 2) + 2;

    x *= (x + 1);
    x = x >> 2;

    xseed = x;

    return (x);
}
