#include <stdio.h> 
#include <math.h>

int main()
{
float u, a, t, x, b, c, base, p;

printf("Enter u, a, t: ");
scanf("%f %f %f", &u, &a, &t); printf("V = %.2f\n", u + a*t); printf("S = %.2f\n", u*t + 0.5*a*t*t);

printf("Enter a, b, c for T: ");
scanf("%f %f %f", &x, &b, &c);
printf("T = %.2f\n", 2*x + sqrt(b) + 9*c);

printf("Enter base and perpendicular: "); scanf("%f %f", &base, &p);
printf("H = %.2f\n", sqrt(base*base + p*p)); return 0;
}
