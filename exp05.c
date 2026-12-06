#include <stdio.h>

int globalValue = 100;

int main()
{
    int age = 18;
    float marks = 85.5;
    char grade = 'A';
    const int year = 2026;

    int localValue = 50;

    printf("Age = %d\n", age);
    printf("Marks = %.2f\n", marks);
    printf("Grade = %c\n", grade);
    printf("Year = %d\n", year);
    printf("Global Value = %d\n", globalValue);
    printf("Local Value = %d\n", localValue);

    return 0;
}