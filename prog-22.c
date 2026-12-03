#include <stdio.h>

int main()
{
int a[100], n, i, j, found = 0; printf("Enter size (max 100): "); scanf("%d", &n);
printf("Enter %d elements: ", n);
for (i = 0; i < n; i++) scanf("%d", &a[i]);

printf("Duplicate elements: "); for (i = 0; i < n; i++) {
int before = 0, after = 0; for (j = 0; j < i; j++)
if (a[j] == a[i]) before = 1; for (j = i + 1; j < n; j++)
if (a[j] == a[i]) after = 1; if (!before && after) {
printf("%d ", a[i]); found = 1;
}
}
if (!found) printf("none"); printf("\n");
return 0;
}
