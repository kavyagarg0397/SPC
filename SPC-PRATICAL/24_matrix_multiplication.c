// Lab 24: Matrix multiplication using 2D arrays
#include <stdio.h>

int main() {
    int mat1[10][10], mat2[10][10], res[10][10] = {{0}};
    int rows1, cols1, rows2, cols2;

    printf("Dimensions of Matrix 1 (rows cols): ");
    scanf("%d %d", &rows1, &cols1);
    printf("Dimensions of Matrix 2 (rows cols): ");
    scanf("%d %d", &rows2, &cols2);

    if (rows1 < 1 || rows1 > 10 || cols1 < 1 || cols1 > 10 ||
        rows2 < 1 || rows2 > 10 || cols2 < 1 || cols2 > 10 || cols1 != rows2) {
        printf("Cannot multiply: invalid dimensions (cols1 must equal rows2).\n");
        return 0;
    }

    printf("Enter Matrix 1 elements:\n");
    for (int i = 0; i < rows1; i++)
        for (int j = 0; j < cols1; j++)
            scanf("%d", &mat1[i][j]);

    printf("Enter Matrix 2 elements:\n");
    for (int i = 0; i < rows2; i++)
        for (int j = 0; j < cols2; j++)
            scanf("%d", &mat2[i][j]);

    for (int i = 0; i < rows1; i++) {
        for (int j = 0; j < cols2; j++) {
            for (int k = 0; k < cols1; k++) {
                res[i][j] += mat1[i][k] * mat2[k][j];
            }
        }
    }

    printf("Product Matrix:\n");
    for (int i = 0; i < rows1; i++) {
        for (int j = 0; j < cols2; j++) {
            printf("%d ", res[i][j]);
        }
        printf("\n");
    }
    return 0;
}
