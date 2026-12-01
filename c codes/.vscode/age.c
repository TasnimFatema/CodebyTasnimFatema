#include <stdio.h>

int main()
{
    int age, i;

    printf("Name: Tasnim\n");

    for (i = 1; i <= 3; i++)
    {
        printf("Enter age %d: ", i);
        scanf("%d", &age);

        if (age >= 18 && age <= 60)
            printf("1\n");
        else
            printf("0\n");
    }

    return 0;
}
