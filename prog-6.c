#include <stdio.h>

int main()
{
int a, b, c;
printf("Enter two integers (second not zero): "); scanf("%d %d", &a, &b);

printf("Arithmetic : + %d, - %d, * %d, / %d, %% %d\n", a+b, a-b, a*b, a/b, a%b);
printf("Relational : > %d, < %d, == %d, != %d\n", a>b, a<b, a==b, a!=b);
printf("Logical	: && %d, || %d, !a %d\n", a&&b, a||b, !a); c = a; c += b;
printf("Assignment : c += b gives %d\n", c); c = a;
printf("Pre-inc	: %d\n", ++c); printf("Post-dec	: %d", c--);
printf(" (now %d)\n", c);
printf("Bitwise	: & %d, | %d, ^ %d, ~a %d, a<<1 %d, a>>1 %d\n", a&b, a|b, a^b, ~a, a<<1, a>>1);
return 0;
}
