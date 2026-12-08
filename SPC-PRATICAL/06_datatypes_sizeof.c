// Lab 6: Inspecting data type sizes with sizeof and bitwise operators
#include <stdio.h>

int main() {
    int num = 12;
    short sNum = 5;
    long lNum = 100000L;
    unsigned int uNum = 20U;
    float fNum = 3.5f;
    double dNum = 8.25;
    char letter = 'C';

    printf("Stored values: %d, %d, %ld, %u, %.2f, %.2f, %c\n",
           num, sNum, lNum, uNum, fNum, dNum, letter);

    printf("\nMemory size (in bytes):\n");
    printf("int: %zu | short: %zu | long: %zu\n", sizeof(num), sizeof(sNum), sizeof(lNum));
    printf("unsigned: %zu | float: %zu | double: %zu | char: %zu\n",
           sizeof(uNum), sizeof(fNum), sizeof(dNum), sizeof(letter));

    int x = 12, y = 10;
    printf("\nBitwise results for %d and %d:\n", x, y);
    printf("AND (&) : %d\n", x & y);
    printf("OR  (|) : %d\n", x | y);
    printf("XOR (^) : %d\n", x ^ y);
    printf("Left shift  (12 << 1): %d\n", x << 1);
    printf("Right shift (12 >> 1): %d\n", x >> 1);
    return 0;
}
