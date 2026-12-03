
#include <stdio.h>

struct Employee
{
    int id;
    char name[30];       // array within structure
    float salary[3];    // last three months
};

int main()
{
    struct Employee emp[5];   // array of structures
    int i, j;

    for (i = 0; i < 5; i++)
    {
        printf("Enter ID, name, 3 salaries: ");

        scanf("%d %29s", &emp[i].id, emp[i].name);

        for (j = 0; j < 3; j++)
        {
            scanf("%f", &emp[i].salary[j]);
        }
    }

    printf("\n%-6s %-10s %s\n", "ID", "Name", "Total Salary");

    for (i = 0; i < 5; i++)
    {
        float total = 0;

        for (j = 0; j < 3; j++)
        {
            total += emp[i].salary[j];
        }

        printf("%-6d %-10s %.2f\n", emp[i].id, emp[i].name, total);
    }

    return 0;
}
