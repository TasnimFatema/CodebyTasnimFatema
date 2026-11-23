#include<stdio.h>
int main(){ 
    int n, i, id, salary, performance,exp,leave,deduction,bonus;
    printf("Enter the number of employees: ");
    scanf("%d", &n);
    for(i=1;i<=n;i++){
        printf("Enter details for employee %d:\n", i);
        printf("ID: ");
        scanf("%d", &id);
        printf("Salary: ");
        scanf("%d", &salary);
        printf("Performance: ");
        scanf("%d", &performance);
        printf("Experience: ");
        scanf("%d", &exp);
        printf("Leave: ");
        scanf("%d", &leave);
        printf("Bonus: ");
        scanf("%d", &bonus);
    }
    if(performance>=5){
        bonus = salary * 25/100;
        printf("Bonus: %d\n", bonus);
    }
    else if(performance>=4 && performance<5){
        bonus = salary * 20/100;
        printf("Bonus: %d\n", bonus);
    }
    else if(performance>=3 && performance<4){
        bonus = salary * 10/100;
        printf("Bonus: %d\n", bonus);
    }
    else if(performance<2){
        bonus = salary * 5/100;
        printf("Bonus: %d\n", bonus);
    }
    else{
        bonus = 0;
        printf("Bonus: %d\n", bonus);
    }
    if(exp>10){
        bonus += salary * 5/100;
        printf("Bonus for experience: %d\n", salary * 5/100);
    }
    else if (exp>=5 && exp<=10){
        bonus += salary * 3/100;
        printf("Bonus for experience: %d\n", salary * 3/100);
    }
    else if (exp<5){
        bonus = 0;
        printf("Bonus for experience: %d\n", 0);
    }
    if (leave<=5){
        deduction = 0;
        printf("Deduction for leave: %d\n", deduction);
    }
        else if (leave>6 && leave<=10)
        {
            deduction = salary * 2/100;
            printf("Deduction for leave: %d\n", deduction);
        }
        else if (leave>10)
        {
                
            deduction = salary * 5/100;
            printf("Deduction for leave: %d\n", deduction);
        }
        performance = salary + bonus - deduction;
        printf("Total Salary after bonus and deduction: %d\n", performance);

    

    return 0;
}
