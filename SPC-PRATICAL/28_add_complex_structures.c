// Lab 28: Addition of two complex numbers using a struct
#include <stdio.h>

struct ComplexNum {
    float re;
    float im;
};

int main() {
    struct ComplexNum num1, num2, result;

    printf("Enter first complex number (real imag): ");
    scanf("%f %f", &num1.re, &num1.im);
    printf("Enter second complex number (real imag): ");
    scanf("%f %f", &num2.re, &num2.im);

    result.re = num1.re + num2.re;
    result.im = num1.im + num2.im;

    printf("Resultant Complex Number = %.2f %+.2fi\n", result.re, result.im);
    return 0;
}
