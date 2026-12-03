#include <stdio.h>

int main()
{
printf("char	: %zu byte\n", sizeof(char)); printf("short int	: %zu bytes\n", sizeof(short int)); printf("int	: %zu bytes\n", sizeof(int)); printf("unsigned int : %zu bytes\n", sizeof(unsigned int)); printf("long int	: %zu bytes\n", sizeof(long int)); printf("long long int : %zu bytes\n", sizeof(long long int)); printf("float	: %zu bytes\n", sizeof(float)); printf("double	: %zu bytes\n", sizeof(double)); printf("long double	: %zu bytes\n", sizeof(long double));

unsigned int a = 40; long int b = 100000; double c = 7.5;
printf("\na + b = %ld\n", a + b); printf("b * 2 = %ld\n", b * 2); printf("c / 2 = %.2f\n", c / 2); return 0;
}
