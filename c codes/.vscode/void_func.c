#include<stdio.h>
void fac(int n){
    int result=1;
    for(int i=1;i<=n;i++){
        result=result*i;//i=1,2,3,...,n
    }
    printf("Factorial of %d is %d",n,result);
}
int main(){
    fac(5);
    return 0;
}