// Lab 11: Calculating sum of first N natural numbers via while loop
#include <stdio.h>

int main() {
    int limit, counter = 1;
    long long total = 0;

    printf("Enter value of N: ");
    scanf("%d", &limit);

    while (counter <= limit) {
        total += counter;
        counter++;
    }

    printf("Sum of natural numbers up to %d = %lld\n", limit, total);
    return 0;
}
