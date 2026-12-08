// Lab 16: Printing left-aligned and right-aligned star triangles
#include <stdio.h>

int main() {
    int height;
    printf("Enter triangle height (rows): ");
    scanf("%d", &height);

    printf("\nLeft-Aligned Triangle:\n");
    for (int r = 1; r <= height; r++) {
        for (int c = 1; c <= r; c++) {
            printf("* ");
        }
        printf("\n");
    }

    printf("\nRight-Aligned Triangle:\n");
    for (int r = 1; r <= height; r++) {
        for (int sp = 1; sp <= height - r; sp++) {
            printf("  ");
        }
        for (int c = 1; c <= r; c++) {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}
