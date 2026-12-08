// Lab 13: Counting digits and reversing an integer
#include <stdio.h>

int main() {
    long long num, workingCopy, revNum = 0;
    int totalDigits = 0;

    printf("Input a non-negative integer: ");
    scanf("%lld", &num);

    if (num < 0) {
        printf("Please enter a number >= 0.\n");
        return 0;
    }

    workingCopy = num;
    do {
        totalDigits++;
        revNum = (revNum * 10) + (workingCopy % 10);
        workingCopy /= 10;
    } while (workingCopy != 0);

    printf("Total digits : %d\n", totalDigits);
    printf("Reversed     : %lld\n", revNum);
    return 0;
}
