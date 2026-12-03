#include <stdio.h>

int main()
{
int n, t, digits = 0, sum = 0; printf("Enter a positive number: "); scanf("%d", &n);

for (t = n; t > 0; t /= 10) digits++;

for (t = n; t > 0; t /= 10) { int d = t % 10, power = 1;
for (int i = 0; i < digits; i++) power *= d;
sum += power;
}
if (sum == n)
printf("%d is an Armstrong number\n", n);
else
printf("%d is not an Armstrong number\n", n); return 0;
}
