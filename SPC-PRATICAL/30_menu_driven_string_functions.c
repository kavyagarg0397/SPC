// Lab 30: Menu-driven program for standard <string.h> operations
#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100], buffer[205];
    int option;

    printf("Enter first string (no spaces): ");
    scanf("%99s", str1);
    printf("Enter second string (no spaces): ");
    scanf("%99s", str2);

    printf("\n--- String Operations ---\n");
    printf("1. Length (strlen)\n");
    printf("2. Copy (strcpy)\n");
    printf("3. Concatenate (strcat)\n");
    printf("4. Compare (strcmp)\n");
    printf("Select an option (1-4): ");
    scanf("%d", &option);

    switch (option) {
        case 1:
            printf("Length of '%s' = %zu\n", str1, strlen(str1));
            break;
        case 2:
            strcpy(buffer, str1);
            printf("Copied string: %s\n", buffer);
            break;
        case 3:
            strcpy(buffer, str1);
            strcat(buffer, str2);
            printf("Concatenated result: %s\n", buffer);
            break;
        case 4: {
            int cmp = strcmp(str1, str2);
            if (cmp == 0) {
                printf("Strings are identical.\n");
            } else if (cmp < 0) {
                printf("'%s' comes before '%s' alphabetically.\n", str1, str2);
            } else {
                printf("'%s' comes after '%s' alphabetically.\n", str1, str2);
            }
            break;
        }
        default:
            printf("Invalid selection.\n");
    }
    return 0;
}
