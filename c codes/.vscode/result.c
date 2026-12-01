#include <stdio.h>

int main()
{
    int a1, a2, a3, a4, a5, total;
    float percentage;

    printf("Name: Tasnim\n");

    printf("Enter marks of Subject 1: ");
    scanf("%d", &a1);
    printf("Enter marks of Subject 2: ");
    scanf("%d", &a2);
    printf("Enter marks of Subject 3: ");
    scanf("%d", &a3);
    printf("Enter marks of Subject 4: ");
    scanf("%d", &a4);
    printf("Enter marks of Subject 5: ");
    scanf("%d", &a5);

    total = a1 + a2 + a3 + a4 + a5;
    percentage = total / 5.0;

    printf("\nTotal Marks = %d", total);
    printf("\nPercentage = %.2f%%", percentage);

    if (a1 < 40 || a2 < 40 || a3 < 40 || a4 < 40 || a5 < 40)
    {
        printf("\nGrade = E");
        printf("\nResult = Fail");
    }
    else if (percentage >= 90)
    {
        printf("\nGrade = A");
        printf("\nResult = Pass");
    }
    else if (percentage >= 80)
    {
        printf("\nGrade = B");
        printf("\nResult = Pass");
    }
    else if (percentage >= 70)
    {
        printf("\nGrade = C");
        printf("\nResult = Pass");
    }
    else if (percentage >= 60)
    {
        printf("\nGrade = D");
        printf("\nResult = Pass");
    }
    else
    {
        printf("\nGrade = E");
        printf("\nResult = Pass");
    }

    return 0;
}
