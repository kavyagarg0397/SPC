// Lab 5: Working with primitive data types and constants
#include <stdio.h>

#define PI 3.14159f

int main() {
    int userAge = 18;
    float scorePct = 86.5f;
    char letterGrade = 'A';
    const int WEEK_DAYS = 7;
    const float r = 3.0f;

    float circleArea = PI * r * r;

    printf("Age          : %d\n", userAge);
    printf("Percentage   : %.2f%%\n", scorePct);
    printf("Grade        : %c\n", letterGrade);
    printf("Days/Week    : %d\n", WEEK_DAYS);
    printf("Circle Area  : %.2f\n", circleArea);
    return 0;
}
