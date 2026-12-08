// Lab 18: First 10 Fibonacci terms and even sum using continue
#include <stdio.h>

int main() {
    int a = 0, b = 1;
    printf("First 10 terms of Fibonacci series:\n");
    for (int step = 1; step <= 10; step++) {
        printf("%d ", a);
        int sumNext = a + b;
        a = b;
        b = sumNext;
    }

    int limit, evenTotal = 0;
    printf("\n\nEnter upper limit N for even sum: ");
    scanf("%d", &limit);

    for (int k = 1; k <= limit; k++) {
        if (k % 2 != 0) {
            continue;
        }
        evenTotal += k;
    }
    printf("Sum of even numbers from 1 to %d = %d\n", limit, evenTotal);
    return 0;
}
