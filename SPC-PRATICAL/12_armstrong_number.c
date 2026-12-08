// Lab 12: Checking whether a number is an Armstrong number
#include <stdio.h>

int main() {
    int num, copy, digitCount = 0, armstrongSum = 0;

    printf("Enter a positive integer (or 0): ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Negative numbers are not valid.\n");
        return 0;
    }

    copy = num;
    while (copy > 0) {
        digitCount++;
        copy /= 10;
    }
    if (num == 0) digitCount = 1;

    copy = num;
    while (copy > 0) {
        int rem = copy % 10;
        int term = 1;
        for (int k = 0; k < digitCount; k++) {
            term *= rem;
        }
        armstrongSum += term;
        copy /= 10;
    }

    if (armstrongSum == num) {
        printf("%d is an Armstrong number.\n", num);
    } else {
        printf("%d is not an Armstrong number.\n", num);
    }
    return 0;
}
