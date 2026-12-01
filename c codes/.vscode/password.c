#include <stdio.h>

int main()
{
    int uid, pass, i;

    printf("Name: Tasnim\n");

    for (i = 1; i <= 3; i++)
    {
        printf("Enter User ID: ");
        scanf("%d", &uid);
        printf("Enter Password: ");
        scanf("%d", &pass);

        if (uid == 101 && pass == 2026)
            printf("1\n");
        else
            printf("0\n");
    }

    return 0;
}
