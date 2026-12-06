#include <stdio.h>

int factorial(int x)
{
    int i;
    long long int fact = 1;

    for (i = 1; i <= x; i++)
        fact *= i;

    return fact;
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Factorial = %lld", factorial(n));

    return 0;
}