

#include <stdio.h>

#define MAX_MARKS 100

int globalCount = 10;  // global variable

int main()
{
    int student_age = 18;       // snake_case
    float cgpaValue = 8.5f;      // camelCase
    char Grade = 'A';

    const float PI = 3.14f;

    printf("int      : %d\n", student_age);
    printf("float    : %.2f\n", cgpaValue);
    printf("char     : %c\n", Grade);
    printf("const    : %.2f\n", PI);
    printf("#define  : %d\n", MAX_MARKS);
    printf("global   : %d\n", globalCount);

    {
        int globalCount = 50;  // local variable hides global
        printf("in block : %d\n", globalCount);
    }

    printf("after    : %d\n", globalCount);

    return 0;
}
