#include <stdio.h>

int main()
{
int A[10][10], B[10][10], C[10][10] = {0};
int r1, c1, r2, c2, i, j, k;
printf("Rows and columns of A (max 10): "); scanf("%d %d", &r1, &c1);
printf("Rows and columns of B (max 10): "); scanf("%d %d", &r2, &c2);
if (c1 != r2) {
printf("Multiplication not possible\n"); return 0;
}
printf("Enter A: ");
for (i = 0; i < r1; i++)
for (j = 0; j < c1; j++) scanf("%d", &A[i][j]); printf("Enter B: ");
for (i = 0; i < r2; i++)
for (j = 0; j < c2; j++) scanf("%d", &B[i][j]); for (i = 0; i < r1; i++)
for (j = 0; j < c2; j++)
for (k = 0; k < c1; k++)
C[i][j] += A[i][k] * B[k][j];
printf("Product:\n");
for (i = 0; i < r1; i++) {
for (j = 0; j < c2; j++) printf("%d\t", C[i][j]); printf("\n");
}
return 0;
}
