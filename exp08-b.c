#include <stdio.h>

int main()
{
    int a = 65;
    float b = 10.75;
    char c = 'A';

    printf("Integer to Float = %.2f\n", (float)a);
    printf("Float to Integer = %d\n", (int)b);
    printf("Integer to Character = %c\n", (char)a);
    printf("Character to Integer = %d\n", (int)c);

    return 0;
}