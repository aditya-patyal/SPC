#include <stdio.h>
 #include <string.h>

void reverse(char *s)	/* works like strrev() */
{
for (int i = 0, j = (int)strlen(s) - 1; i < j; i++, j--) {
char t = s[i]; s[i] = s[j]; s[j] = t;
}
}

int main()
{
char a[100], b[50], c[100];
int ch;
printf("Enter first word: "); scanf("%49s", a); printf("Enter second word: "); scanf("%49s", b);
do {
printf("\n1.strlen 2.strcat 3.strcpy "); printf("4.strcmp 5.strrev 0.Exit\n"); printf("Choice: ");
if (scanf("%d", &ch) != 1) break; switch (ch) {
case 1: printf("Length = %zu\n", strlen(a)); break; case 2: strcpy(c, a); strcat(c, b);
printf("Joined = %s\n", c); break;
case 3: strcpy(c, a); printf("Copy = %s\n", c); break; case 4: printf("%s\n", strcmp(a, b) == 0 ?
"Strings are equal" : "Strings are not equal");
break;
case 5: strcpy(c, a); reverse(c); printf("Reverse = %s\n", c); break;
case 0: printf("Exiting\n"); break; default: printf("Invalid choice\n");
}
} while (ch != 0); return 0;
}
