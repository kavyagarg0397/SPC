// Lab 17: Floyd's triangle and multiplication grid patterns
#include <stdio.h>

int main() {
    int size;
    printf("Enter number of rows: ");
    scanf("%d", &size);

    printf("\nContinuous Number Triangle:\n");
    int counter = 1;
    for (int r = 1; r <= size; r++) {
        for (int c = 1; c <= r; c++) {
            printf("%d ", counter++);
        }
        printf("\n");
    }

    printf("\nMultiplication Grid:\n");
    for (int r = 1; r <= size; r++) {
        for (int c = 1; c <= size; c++) {
            printf("%4d", r * c);
        }
        printf("\n");
    }
    return 0;
}
