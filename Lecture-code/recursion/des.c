#include <stdio.h>

int printdescending(int n) {
    if (n <= 0) {
        return 0;
    }

    printf("%d ", n);
    return printdescending(n - 1);
}

int sumofnumbers(int n) {
    if (n <= 0) {
        return 0;
    }

    return n + sumofnumbers(n - 1);
}

int main() {
    printdescending(5);
    printf(" %d\n", sumofnumbers(5));
    return 0;
}
