#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float salary[3];
};

int main()
{
    struct Employee e[5];
    int i, j;

    for (i = 0; i < 5; i++)
    {
        printf("Enter employee ID and name: ");
        scanf("%d %49s", &e[i].id, e[i].name);

        printf("Enter salaries for three months: ");

        for (j = 0; j < 3; j++)
            scanf("%f", &e[i].salary[j]);
    }

    printf("\nEmployee Details:\n");

    for (i = 0; i < 5; i++)
    {
        printf("\nID: %d", e[i].id);
        printf("\nName: %s", e[i].name);
        printf("\nMonthly Salaries: ");

        for (j = 0; j < 3; j++)
            printf("%.2f ", e[i].salary[j]);

        printf("\n");
    }

    return 0;
}