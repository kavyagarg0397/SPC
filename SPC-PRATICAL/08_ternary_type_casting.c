// Lab 8: Finding max using conditional operator and type conversion
#include <stdio.h>

int main() {
    int n1, n2, n3;
    float sample = 12.75f;

    printf("Enter three integers: ");
    scanf("%d %d %d", &n1, &n2, &n3);

    int maxVal = (n1 >= n2 && n1 >= n3) ? n1 : ((n2 >= n3) ? n2 : n3);
    printf("Maximum value: %d\n", maxVal);

    printf("\n--- Type Casting Examples ---\n");
    printf("Original float        : %.2f\n", sample);
    printf("Cast to int           : %d\n", (int)sample);
    printf("Int division (9 / 2)  : %d\n", 9 / 2);
    printf("Float division        : %.2f\n", (float)9 / 2);
    printf("ASCII 65 as char      : %c\n", (char)65);
    return 0;
}
