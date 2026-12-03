

#include <stdio.h>
#include <ctype.h>

int main()
{
    char ch;
    int n;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    if (!isalpha((unsigned char)ch))
    {
        printf("Not an alphabet\n");
    }
    else
    {
        switch (tolower((unsigned char)ch))
        {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
                printf("%c is a vowel\n", ch);
                break;

            default:
                printf("%c is a consonant\n", ch);
        }
    }

    printf("Enter a number: ");
    scanf("%d", &n);

    switch ((n > 0) - (n < 0))
    {
        case 1:
            printf("%d is positive\n", n);
            break;

        case -1:
            printf("%d is negative\n", n);
            break;

        default:
            printf("The number is zero\n");
    }

    return 0;
}
