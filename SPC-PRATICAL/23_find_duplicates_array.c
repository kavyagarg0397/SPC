// Lab 23: Detecting duplicate elements in a 1D integer array
#include <stdio.h>

int main() {
    int arr[100], size, hasDuplicates = 0;

    printf("Enter number of elements (1-100): ");
    scanf("%d", &size);
    if (size < 1 || size > 100) return 0;

    printf("Enter %d integers: ", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Duplicate elements found: ");
    for (int i = 0; i < size; i++) {
        int alreadyPrinted = 0, isDuplicate = 0;

        for (int prev = 0; prev < i; prev++) {
            if (arr[prev] == arr[i]) alreadyPrinted = 1;
        }
        for (int next = i + 1; next < size; next++) {
            if (arr[next] == arr[i]) isDuplicate = 1;
        }

        if (!alreadyPrinted && isDuplicate) {
            printf("%d ", arr[i]);
            hasDuplicates = 1;
        }
    }

    if (!hasDuplicates) printf("None");
    printf("\n");
    return 0;
}
