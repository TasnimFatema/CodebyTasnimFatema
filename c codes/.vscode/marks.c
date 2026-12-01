#include <stdio.h>

int main()
{
    int marks, i;
    float attendance;

    printf("Name: Tasnim\n");

    for (i = 1; i <= 3; i++)
    {
        printf("Enter marks: ");
        scanf("%d", &marks);
        printf("Enter attendance: ");
        scanf("%f", &attendance);

        if (marks >= 80 || attendance >= 90)
            printf("1\n");
        else
            printf("0\n");
    }

    return 0;
}

