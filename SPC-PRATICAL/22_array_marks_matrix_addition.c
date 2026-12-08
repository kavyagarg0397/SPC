// Lab 22: 1D array statistics and 2D matrix addition
#include <stdio.h>

int main() {
    int count, scores[100], sum = 0, maxScore, minScore;

    printf("Enter total students (1-100): ");
    scanf("%d", &count);
    if (count < 1 || count > 100) return 0;

    for (int i = 0; i < count; i++) {
        printf("Enter marks for student #%d: ", i + 1);
        scanf("%d", &scores[i]);
    }

    maxScore = minScore = scores[0];
    for (int i = 0; i < count; i++) {
        sum += scores[i];
        if (scores[i] > maxScore) maxScore = scores[i];
        if (scores[i] < minScore) minScore = scores[i];
    }
    printf("Class Average: %.2f | Highest: %d | Lowest: %d\n",
           (float)sum / count, maxScore, minScore);

    int matA[10][10], matB[10][10], rows, cols;
    printf("\nEnter matrix dimensions (rows cols, max 10): ");
    scanf("%d %d", &rows, &cols);
    if (rows < 1 || rows > 10 || cols < 1 || cols > 10) return 0;

    printf("Input elements of Matrix A:\n");
    for (int r = 0; r < rows; r++)
        for (int c = 0; c < cols; c++)
            scanf("%d", &matA[r][c]);

    printf("Input elements of Matrix B:\n");
    for (int r = 0; r < rows; r++)
        for (int c = 0; c < cols; c++)
            scanf("%d", &matB[r][c]);

    printf("Resultant Sum Matrix:\n");
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            printf("%d ", matA[r][c] + matB[r][c]);
        }
        printf("\n");
    }
    return 0;
}
