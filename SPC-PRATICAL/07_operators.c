// Lab 7: Demonstration of C operators
#include <stdio.h>

int main() {
    int num1, num2;
    printf("Input two integers: ");
    scanf("%d %d", &num1, &num2);

    printf("\n--- Arithmetic ---\n");
    printf("Sum        : %d\n", num1 + num2);
    printf("Difference : %d\n", num1 - num2);
    printf("Product    : %d\n", num1 * num2);
    if (num2 != 0) {
        printf("Quotient   : %.2f\n", (double)num1 / num2);
    } else {
        printf("Quotient   : Undefined (division by zero)\n");
    }

    printf("\n--- Relational ---\n");
    printf("num1 > num2  : %d\n", num1 > num2);
    printf("num1 == num2 : %d\n", num1 == num2);
    printf("num1 != num2 : %d\n", num1 != num2);

    printf("\n--- Logical ---\n");
    printf("Both positive  : %d\n", (num1 > 0) && (num2 > 0));
    printf("Either positive: %d\n", (num1 > 0) || (num2 > 0));
    printf("num1 not > 0   : %d\n", !(num1 > 0));

    num1 += 2;
    printf("\n--- Assignment & Increment ---\n");
    printf("num1 after += 2   : %d\n", num1);
    printf("Post-increment    : %d\n", num2++);
    printf("num2 after update : %d\n", num2);

    printf("\n--- Bitwise ---\n");
    printf("num1 & num2 : %d\n", num1 & num2);
    printf("num1 | num2 : %d\n", num1 | num2);
    printf("num1 ^ num2 : %d\n", num1 ^ num2);
    return 0;
}
