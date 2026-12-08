// Lab 14: Printing Fibonacci sequence up to N terms
#include <stdio.h>

int main() {
    int count;
    unsigned long long t1 = 0, t2 = 1;

    printf("Enter number of terms (1 to 90): ");
    scanf("%d", &count);

    if (count < 1 || count > 90) {
        printf("Out of range. Choose between 1 and 90.\n");
        return 0;
    }

    printf("Fibonacci Sequence: ");
    for (int k = 0; k < count; k++) {
        printf("%llu ", t1);
        unsigned long long nextTerm = t1 + t2;
        t1 = t2;
        t2 = nextTerm;
    }
    printf("\n");
    return 0;
}
