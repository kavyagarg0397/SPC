#include <stdio.h>

int main() {
    int situation;
    scanf("%d",&situation);
    switch (situation)
    {
    case  1:
        printf("Registeration");
        break;
    
    case 2:
    printf("Login");
        break;
    case 3:
    printf("Dashboard");
    break;

    case 4:
    printf("Logout");
    break;

    default:
    printf("PLEASE enter value between 1-4");
    }
    return 0;
}