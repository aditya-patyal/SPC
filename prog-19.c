#include <stdio.h>

unsigned long long factorial(int n)
{
unsigned long long f = 1;
for (int i = 2; i <= n; i++) f *= i; return f;
}
int isPrime(int n)
{
if (n < 2) return 0;
for (int i = 2; i <= n / i; i++) if (n % i == 0) return 0;
return 1;
}
void swap(int *x, int *y)
{
int t = *x; *x = *y; *y = t;
}
int main()
{
int n, a, b;
printf("Enter a number (0-20): "); scanf("%d", &n);
printf("Factorial = %llu\n", factorial(n));
printf("%d is %sprime\n", n, isPrime(n) ? "" : "not "); printf("Enter two numbers to swap: ");
scanf("%d %d", &a, &b); swap(&a, &b);
printf("After swapping: a = %d, b = %d\n", a, b); return 0;
}
