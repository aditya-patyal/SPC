#include <stdio.h>

#define PI 3.14159	// constant
#define AREA(r) (PI*(r)*(r)) // macro with argument #define COLLEGE "Chitkara University"

int main()
{
float r = 5;
// printf("This line is commented, so it will not print"); printf("College: %s\n", COLLEGE);
printf("Value of PI: %.5f\n", PI);
printf("Area of circle (r = %.1f): %.2f\n", r, AREA(r)); return 0;
}
