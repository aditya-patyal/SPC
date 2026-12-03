#include <stdio.h>

struct Student { int roll;
char name[30]; float marks;
};

int main()
{
struct Student s[3]; int i;
for (i = 0; i < 3; i++) {
printf("Enter roll, first name, marks: ");
scanf("%d %29s %f", &s[i].roll, s[i].name, &s[i].marks);
}
printf("\n%-8s%-12s%s\n", "Roll", "Name", "Marks"); for (i = 0; i < 3; i++)
printf("%-8d%-12s%.2f\n", s[i].roll, s[i].name, s[i].marks); return 0;
}
