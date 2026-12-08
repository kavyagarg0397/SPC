// Lab 27: Adding two distances (feet & inches) using structures
#include <stdio.h>

struct Length {
    int feet;
    int inches;
};

int main() {
    struct Length d1, d2, sum;

    printf("Enter 1st distance (feet inches): ");
    scanf("%d %d", &d1.feet, &d1.inches);
    printf("Enter 2nd distance (feet inches): ");
    scanf("%d %d", &d2.feet, &d2.inches);

    sum.feet = d1.feet + d2.feet;
    sum.inches = d1.inches + d2.inches;

    if (sum.inches >= 12) {
        sum.feet += sum.inches / 12;
        sum.inches = sum.inches % 12;
    }

    printf("Combined Distance: %d ft %d in\n", sum.feet, sum.inches);
    return 0;
}
