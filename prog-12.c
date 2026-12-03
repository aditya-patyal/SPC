#include <stdio.h>

int main()
{
int n, t, count = 0; long long rev = 0;
printf("Enter a positive number: "); 
scanf("%d", &n);
t = n; do {
rev = rev * 10 + t % 10; count++;
t /= 10;
} while (t != 0);
printf("Number of digits = %d\n", count); 
printf("Reverse = %lld\n", rev);
return 0;
}