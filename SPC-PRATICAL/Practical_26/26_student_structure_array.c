// Lab 26: Storing and printing student records using an array of structs
#include <stdio.h>

struct StudentInfo {
    int rollNo;
    char fullName[50];
    float score;
};

int main() {
    struct StudentInfo list[50];
    int count;

    printf("How many students? (1-50): ");
    scanf("%d", &count);
    if (count < 1 || count > 50) return 0;

    for (int i = 0; i < count; i++) {
        printf("\n--- Student %d ---\n", i + 1);
        printf("Roll Number : ");
        scanf("%d", &list[i].rollNo);
        printf("Full Name   : ");
        scanf(" %49[^\n]", list[i].fullName);
        printf("Marks       : ");
        scanf("%f", &list[i].score);
    }

    printf("\n%-12s %-25s %-10s\n", "Roll No", "Student Name", "Marks");
    printf("-------------------------------------------------\n");
    for (int i = 0; i < count; i++) {
        printf("%-12d %-25s %-10.2f\n",
               list[i].rollNo, list[i].fullName, list[i].score);
    }
    return 0;
}
