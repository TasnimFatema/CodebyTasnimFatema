#include <stdio.h>

int main()
{
    char name[50];
    int units;
    float bill;

    printf("Enter consumer name: ");
    scanf("%s", name);
    printf("Enter units consumed: ");
    scanf("%d", &units);

    if (units <= 100)
    {
        bill = units * 2;
    }
    else if (units <= 200)
    {
        bill = units * 3;
    }
    else if (units <= 300)
    {
        bill = units * 5;
    }
    else
    {
        bill = units * 7;
    }

    printf("\n---- Electricity Bill ----\n");
    printf("Consumer Name: %s\n", name);
    printf("Units Consumed: %d\n", units);
    printf("Total Bill: Rs. %.2f\n", bill);

    return 0;
}
