// Lab 19: Finding prime numbers in a given range using a helper function
#include <stdio.h>

int checkPrime(int num) {
    if (num < 2) return 0;
    for (int d = 2; d * d <= num; d++) {
        if (num % d == 0) return 0;
    }
    return 1;
}

int main() {
    int low, high;
    printf("Enter range (start end): ");
    scanf("%d %d", &low, &high);

    if (low > high) {
        int swapTmp = low;
        low = high;
        high = swapTmp;
    }

    printf("Primes between %d and %d:\n", low, high);
    for (int val = low; val <= high; val++) {
        if (checkPrime(val)) {
            printf("%d ", val);
        }
    }
    printf("\n");
    return 0;
}
