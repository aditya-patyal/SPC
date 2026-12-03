#include <stdio.h>

int main()
{
int a = 0, b = 1, n, sum = 0, i;

printf("(a) First 10 Fibonacci numbers: "); for (i = 0; i < 10; i++) {
printf("%d ", a); int next = a + b;
a = b;
b = next;
}
printf("\n(b) Enter N: ");
scanf("%d", &n);
for (i = 2; i <= n; i += 2) sum += i;
printf("Sum of even numbers till %d = %d\n", n, sum);

printf("(c) continue skips 3, break stops at 7: "); for (i = 1; i <= 10; i++) {
if (i == 3) continue; if (i == 7) break; printf("%d ", i);
}
printf("\nUsing goto to count 1 to 5: "); i = 1;
repeat:
printf("%d ", i++);
if (i <= 5) goto repeat; printf("\n");
return 0;
}