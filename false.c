#include <stdio.h>
#include <math.h>

// Define the equation to be solved.
#define f(x) (x * log10(x) - 1.2)

int main()
{
    float x0, x1, x2, f0, f1, f2, e;
    int step = 1;

    // Input initial guesses and tolerable error
    printf("\nEnter two initial guesses (positive numbers):\n");
    scanf("%f%f", &x0, &x1);
    printf("Enter tolerable error:\n");
    scanf("%f", &e);

    // Check if the guesses are valid
    if (x0 <= 0 || x1 <= 0)
    {
        printf("Initial guesses must be positive numbers.\n");
        return 1; // Exit with error code
    }

    // Calculate functional values
    f0 = f(x0);
    f1 = f(x1);

    // Checking whether given guesses bracket the root
    if (f0 * f1 > 0.0)
    {
        printf("Incorrect Initial Guesses. Function values at initial guesses do not bracket a root.\n");
        return 1; // Exit with error code
    }

    // Implementing Regula Falsi or False Position Method
    printf("\nStep\t\tx0\t\tx1\t\tx2\t\tf(x2)\n");
    do
    {
        // Compute new approximation
        x2 = x0 - (x0 - x1) * f0 / (f0 - f1);
        f2 = f(x2);

        // Print current step values
        printf("%d\t\t%f\t%f\t%f\t%f\n", step, x0, x1, x2, f2);

        // Update guesses based on the sign of the function value
        if (f0 * f2 < 0)
        {
            x1 = x2;
            f1 = f2;
        }
        else
        {
            x0 = x2;
            f0 = f2;
        }
        step++;

    } while (fabs(f2) > e); // Loop until the function value is within the tolerance

    printf("\nRoot is: %f\n", x2);

    return 0;
}

