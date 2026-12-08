// Lab 9: Evaluating physics and algebraic formulas
#include <stdio.h>
#include <math.h>

int main() {
    double u, acc, time, x, y;

    printf("Enter initial velocity (u), acceleration (a), and time (t): ");
    scanf("%lf %lf %lf", &u, &acc, &time);

    double finalVel = u + (acc * time);
    double distance = (u * time) + (0.5 * acc * time * time);

    printf("Final Velocity (V) = %.2f\n", finalVel);
    printf("Displacement (S)   = %.2f\n", distance);

    printf("\nEnter values for x and y: ");
    scanf("%lf %lf", &x, &y);

    printf("2x + y^2         = %.2f\n", (2 * x) + (y * y));
    printf("sqrt(x^2 + y^2)  = %.2f\n", sqrt((x * x) + (y * y)));
    return 0;
}
