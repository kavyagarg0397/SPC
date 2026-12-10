#include <stdio.h>

int main(void) {
    char sentence[500];
    size_t length = 0;
    int character;

    printf("Enter a sentence: ");

    while ((character = getchar()) != '\n' && character != EOF) {
        if (length == sizeof(sentence) - 1) {
            fprintf(stderr, "\nSentence is too long (maximum %zu characters).\n",
                    sizeof(sentence) - 1);
            return 1;
        }
        sentence[length++] = (char)character;
    }

    sentence[length] = '\0';
    printf("You entered: %s\n", sentence);

    return 0;
}