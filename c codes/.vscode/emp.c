#include<stdio.h>
int main() {
    int n, i,emp,salary,bonus;
    printf("Enter the number of employees: ");
    scanf("%d", &n);
    for (int i=0; i<n; i++) {
        printf("Enter employee salary: ");
        scanf("%d", &salary);
        printf(" Salary: %d\n", salary);

    }
        if (salary >= 50000) {
            bonus = salary * 20/100;
            printf("Bonus: %d\n", bonus);
        }
        else if (salary >= 30000 && salary <= 49999) {
            bonus = salary * 10/100;
            printf("Bonus: %d\n", bonus);
        }
        else if (salary < 30000) {
            bonus = salary * 5/100;
            printf("Bonus: %d\n", bonus);
        }
        printf("\n");
        printf("Employee %d: Salary = %d, Bonus = %d\n", salary, bonus);
        printf("\n");
    
    
    return 0;
}