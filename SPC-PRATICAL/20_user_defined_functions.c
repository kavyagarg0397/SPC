// Lab 20: Custom functions for factorial, primality, and call-by-reference swap
#include <stdio.h>

unsigned long long calcFactorial(int num) {
    unsigned long long fact = 1;
    for (int k = 2; k <= num; k++) {
        fact *= (unsigned long long)k;
    }
    return fact;
}

int checkPrime(int num) {
    if (num < 2) return 0;
    for (int d = 2; d * d <= num; d++) {
        if (num % d == 0) return 0;
    }
    return 1;
}

void swapValues(int *ptr1, int *ptr2) {
    int holder = *ptr1;
    *ptr1 = *ptr2;
    *ptr2 = holder;
}

int main() {
    int num, first, second;

    printf("Enter an integer (0-20) for factorial & prime test: ");
    scanf("%d", &num);

    if (num >= 0 && num <= 20) {
        printf("Factorial of %d = %llu\n", num, calcFactorial(num));
        printf("%d is %s.\n", num, checkPrime(num) ? "a prime number" : "not a prime number");
    } else {
        printf("Please enter a value between 0 and 20.\n");
    }

    printf("\nEnter two numbers to swap: ");
    scanf("%d %d", &first, &second);
    swapValues(&first, &second);
    printf("Swapped values: first = %d, second = %d\n", first, second);
    return 0;
}
