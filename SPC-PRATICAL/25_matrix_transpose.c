// Lab 25: Computing the transpose of a 2D matrix
#include <stdio.h>

int main() {
    int matrix[10][10], r, c;

    printf("Enter rows and columns (1-10): ");
    scanf("%d %d", &r, &c);
    if (r < 1 || r > 10 || c < 1 || c > 10) return 0;

    printf("Input matrix values:\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    printf("Transposed Matrix:\n");
    for (int j = 0; j < c; j++) {
        for (int i = 0; i < r; i++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
    return 0;
}
