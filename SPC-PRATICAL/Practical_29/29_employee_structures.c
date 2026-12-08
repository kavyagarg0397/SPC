// Lab 29: Employee salary tracker using array of structures
#include <stdio.h>

struct Staff {
    int empId;
    char empName[40];
    float salary[3];
};

int main() {
    struct Staff team[5];

    for (int i = 0; i < 5; i++) {
        printf("\n--- Enter Details for Employee %d ---\n", i + 1);
        printf("Employee ID : ");
        scanf("%d", &team[i].empId);
        printf("First Name  : ");
        scanf("%39s", team[i].empName);

        for (int m = 0; m < 3; m++) {
            printf("Month %d Pay : ", m + 1);
            scanf("%f", &team[i].salary[m]);
        }
    }

    printf("\n=== Quarterly Salary Summary ===\n");
    for (int i = 0; i < 5; i++) {
        float quarterTotal = 0.0f;
        for (int m = 0; m < 3; m++) {
            quarterTotal += team[i].salary[m];
        }
        printf("ID: %-6d | Name: %-15s | 3-Month Total: %.2f\n",
               team[i].empId, team[i].empName, quarterTotal);
    }
    return 0;
}
