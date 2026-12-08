// Lab 10: Grade evaluation using if-else ladder and switch
#include <stdio.h>

int main() {
    float score;
    int option;

    printf("Enter student marks (0 - 100): ");
    scanf("%f", &score);

    if (score < 0 || score > 100) {
        printf("Error: Marks must be between 0 and 100.\n");
    } else if (score >= 90) {
        printf("Grade (if-else): A+\n");
    } else if (score >= 80) {
        printf("Grade (if-else): A\n");
    } else if (score >= 70) {
        printf("Grade (if-else): B\n");
    } else if (score >= 60) {
        printf("Grade (if-else): C\n");
    } else if (score >= 50) {
        printf("Grade (if-else): D\n");
    } else if (score >= 40) {
        printf("Grade (if-else): E\n");
    } else {
        printf("Grade (if-else): F\n");
    }

    printf("\nEnter grade code (1:A, 2:B, 3:C, 4:D, 5:F): ");
    scanf("%d", &option);

    switch (option) {
        case 1: printf("Grade (switch): A\n"); break;
        case 2: printf("Grade (switch): B\n"); break;
        case 3: printf("Grade (switch): C\n"); break;
        case 4: printf("Grade (switch): D\n"); break;
        case 5: printf("Grade (switch): F\n"); break;
        default: printf("Invalid grade code entered.\n");
    }
    return 0;
}
