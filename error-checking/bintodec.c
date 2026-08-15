#include "bintodec.h"

int binaryToDecimal(int b[], int n) {
    int i, x, dec;
    x = n-1; // exponent for bitwise shift (pow)
    dec = 0;
    for (i = n-1; i >= 0; i--) {
        dec += (1<<x)*b[i];
        x--;
    }
    return dec;
}

