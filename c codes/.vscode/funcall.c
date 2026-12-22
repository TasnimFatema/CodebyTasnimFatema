#include<stdio.h>

long fac(int n){
    if(n<=1)
    return 1;//add mai zero return nhi kr skta 
    return n * fac(n-1);//direct recursion

    
}
int main(){
    int num;
    printf("enter a number:");
    scanf("%d",&num);
    printf("fac=%ld\n",fac(num));
    return 0;


}
