/*

    Error Checking Programs

*/

#include <stdio.h>
#include <string.h>
#include <math.h>
#include "bintodec.h"

void hammingCode(char s[], int m) {
    int i, j, p, pos, count;
    p = log2(m) + 1; // parity bit determined by log2 m + 1
    int b[p]; // parity bit stored in array of integers

    for (i = 0; i < p; i++) {
        pos = 1 << i; // parity position
        count = 0;
        for (j = 0; j < m; j++) {
            // count 1's using the bits determined by 
            // the result of bitwise AND of bit position and parity position
            // which is non-zero
            if ((j+1)&(1<<i) && s[j]=='1') {
                count++; 
            }
        }
        if (count % 2 != 0) {
            b[i] = 1;
        } else {
            b[i] = 0;
        }
    }

    int iserror = binaryToDecimal(b, p);

    if (iserror != 0) {
        printf("Error spotted in position: %d\n", iserror);
    } else {
        printf("No error spotted\n");
    }

}

void simpleParity(char s[], int n) {
    int i, pbit, count=0;
    for (i = 0; i < n; i++) {
        if (s[i] == '1') {
            count++; // count 1's throughout the string
        }
    }

    if (count % 2 != 0) {
        pbit = 1;
    } else {
        pbit = 0;
    }

    printf("{Your data}[Parity bit]: %s[%d]\n", s, pbit);
}

void lrc() {
    int data[3][5] = {
        {0,0,1,0,0},
        {1,1,0,1,0},
        {0,1,0,1,0}
    };

    int i, j, count;
    int parity[5];

    for (j = 0; j < 5; j++) {
        count = 0;
        for (i = 0; i < 3; i++) {
            if (data[j][i]==1) {
                count++;
            }
        }
        if (count % 2 != 0) {
            parity[j] = 1;
        } else {
            parity[j] = 0;
        }
    }

    // print array of integer parity bits
    printf("Parity bits: [");
    int k;
    for (k = 0; k < 5; k++) {
        printf("%d", parity[k]);
    }
    printf("]\n");
}

void checksum() {
    /*
        a[m][n] = {{}, {}}
    */
}

int main() {
    char data[32] = "0111011";
    int len = strlen(data);

    printf("data: %s\n", data);
    printf("size: %d\n", len);

    hammingCode(data, len);
    //simpleParity(data, len);
    //lrc();

    return 0;
}

