// Lab 15: Vowel check and sign check using switch-case
#include <stdio.h>
#include <ctype.h>

int main() {
    char alphabet;
    int val, category;

    printf("Input an English letter: ");
    scanf(" %c", &alphabet);
    alphabet = (char)tolower((unsigned char)alphabet);

    switch (alphabet) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            printf("'%c' is a vowel.\n", alphabet);
            break;
        default:
            if (alphabet >= 'a' && alphabet <= 'z') {
                printf("'%c' is a consonant.\n", alphabet);
            } else {
                printf("Not an alphabetic character.\n");
            }
    }

    printf("\nInput an integer value: ");
    scanf("%d", &val);

    category = (val > 0) ? 1 : (val < 0 ? -1 : 0);
    switch (category) {
        case 1:  printf("Positive integer.\n"); break;
        case -1: printf("Negative integer.\n"); break;
        default: printf("Value is zero.\n");
    }
    return 0;
}
