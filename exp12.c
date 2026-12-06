#include <stdio.h>

int main()
{
    int n, temp, digit, count = 0, sum = 0, power, i;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    while (temp > 0)
    {
        count++;
        temp /= 10;
    }

    temp = n;

    for (; temp > 0; temp /= 10)
    {
        digit = temp % 10;
        power = 1;

        for (i = 1; i <= count; i++)
            power *= digit;

        sum += power;
    }

    if (sum == n)
        printf("Armstrong Number");
    else
        printf("Not an Armstrong Number");

    return 0;
}