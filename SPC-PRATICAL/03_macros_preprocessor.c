// Lab 3: Using #define macros and const variables
#include <stdio.h>

#define PI_VAL 3.14159
#define INSTITUTE "Chitkara University"
#define SQR(n) ((n) * (n))

int main() {
    const int LIMIT = 100;
    int val = 5;

    printf("Institute : %s\n", INSTITUTE);
    printf("Pi Value  : %.5f\n", PI_VAL);
    printf("Max Score : %d\n", LIMIT);
    printf("Square of %d is %d\n", val, SQR(val));
    return 0;
}
