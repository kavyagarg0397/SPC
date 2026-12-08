// Lab 4: Reading student info and displaying formatted output
#include <stdio.h>

int main() {
    char studentName[60];
    int studentAge;
    float sub1, sub2, sub3, sum;

    printf("Enter full name: ");
    scanf(" %59[^\n]", studentName);
    printf("Enter student age: ");
    scanf("%d", &studentAge);
    printf("Enter marks for 3 subjects: ");
    scanf("%f %f %f", &sub1, &sub2, &sub3);

    sum = sub1 + sub2 + sub3;

    printf("\n=== Student Record ===\n");
    printf("Name          : %s\n", studentName);
    printf("Age           : %d\n", studentAge);
    printf("Marks         : %.2f | %.2f | %.2f\n", sub1, sub2, sub3);
    printf("Total Marks   : %.2f\n", sum);
    return 0;
}
