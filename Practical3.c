#include <stdio.h> // Header file for input/output
#define PI 3.14 // Macro defining a constant
#define RADIUS 5 // Macro defining radius

int main()
{
    // Calculate the area of a circle
    float area = PI * RADIUS * RADIUS;
    /* Display the value of PI and
    the calculated area */
    printf("Value of PI = %.2f\n", PI);
    printf("Radius = %d\n", RADIUS);
    printf("Area of circle = %.2f\n", area);
    return 0;
}
