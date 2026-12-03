#include <stdio.h>

int main()
{
int m[5], total = 0, high, low, i, j; printf("Enter marks of 5 students: ");
for (i = 0; i < 5; i++) scanf("%d", &m[i]); high = low = m[0];
for (i = 0; i < 5; i++) { total += m[i];
if (m[i] > high) high = m[i];
if (m[i] < low) low = m[i];
}
printf("Total = %d, Average = %.2f\n", total, total / 5.0); printf("Highest = %d, Lowest = %d\n", high, low);

int A[2][2], B[2][2];
printf("Enter 2x2 matrix A: "); for (i = 0; i < 2; i++)
for (j = 0; j < 2; j++) scanf("%d", &A[i][j]); printf("Enter 2x2 matrix B: ");
for (i = 0; i < 2; i++)
for (j = 0; j < 2; j++) scanf("%d", &B[i][j]); printf("A + B:\n");
for (i = 0; i < 2; i++) {
for (j = 0; j < 2; j++) printf("%d\t", A[i][j] + B[i][j]); printf("\n");
}
return 0;
}
