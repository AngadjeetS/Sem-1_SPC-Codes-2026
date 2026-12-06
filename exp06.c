#include <stdio.h>

int main()
{
    int a = 10;
    float b = 5.5;
    char c = 'A';
    double d = 12.345;

    printf("Size of int = %zu\n", sizeof(int));
    printf("Size of float = %zu\n", sizeof(float));
    printf("Size of char = %zu\n", sizeof(char));
    printf("Size of double = %zu\n", sizeof(double));

    printf("Size of short int = %zu\n", sizeof(short int));
    printf("Size of long int = %zu\n", sizeof(long int));
    printf("Size of unsigned int = %zu\n", sizeof(unsigned int));

    printf("Sum = %.2f", a + b);

    return 0;
}