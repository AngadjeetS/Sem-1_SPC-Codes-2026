#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], temp[100];
    int choice, i, j;

    printf("Enter first string: ");
    scanf("%99s", str1);

    printf("Enter second string: ");
    scanf("%99s", str2);

    do
    {
        printf("\n1. Length");
        printf("\n2. Concatenation");
        printf("\n3. Copy");
        printf("\n4. Compare");
        printf("\n5. Reverse");
        printf("\n6. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Length = %zu", strlen(str1));
                break;

            case 2:
                strcpy(temp, str1);
                strcat(temp, str2);
                printf("Concatenation = %s", temp);
                break;

            case 3:
                strcpy(temp, str1);
                printf("Copied String = %s", temp);
                break;

            case 4:
                if (strcmp(str1, str2) == 0)
                    printf("Strings are equal");
                else
                    printf("Strings are not equal");
                break;

            case 5:
                strcpy(temp, str1);

                i = 0;
                j = strlen(temp) - 1;

                while (i < j)
                {
                    char ch = temp[i];
                    temp[i] = temp[j];
                    temp[j] = ch;

                    i++;
                    j--;
                }

                printf("Reverse = %s", temp);
                break;

            case 6:
                printf("Exiting...");
                break;

            default:
                printf("Invalid Choice");
        }

    } while (choice != 6);

    return 0;
}