//call by value 
#include <stdio.h>
int main()
{
    int i=5,*p;
    p=&i;
    printf("Before calling the function: %d\n",i);
    printf("Before calling the function: %d\n",*p);
    printf("Before calling the function: %d\n",p);
    printf("Before calling the function: %d\n",&p);
    printf("Before calling the function: %d\n",&i);
}