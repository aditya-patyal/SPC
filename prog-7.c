#include <stdio.h>

int main()
{
int a, b, c, max;
printf("Enter three numbers: "); 
scanf("%d %d %d", &a, &b, &c);

max = (a > b) ? (a > c ? a : c) : (b > c ? b : c); 
printf("Maximum = %d\n", max);

float f = 65.75f; char ch = 'a';
printf("int to float : %.2f\n", (float)max); 
printf("float to int : %d\n", (int)f);
 printf("int to char : %c\n", (char)f); 
 printf("char to int : %d\n", (int)ch); return 0;
}