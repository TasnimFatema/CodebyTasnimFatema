#include <stdio.h>

int main()
{
    int n;

    printf("Name: Tasnim\n");

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n > 0 && n % 2 == 0)
    {
        printf("1");
    }
    else
    {
        printf("0");
    }

    return 0;
}
