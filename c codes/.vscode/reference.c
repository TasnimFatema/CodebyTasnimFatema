#include<stdio.h>
int fac(int *n){
    int result=1;
    for(int i=1;i<=*n;i++){
        result=result*i;//i=1,2,3,...,n
    }
    return result;
}
int main(){
    int num=5;
    printf("Factorial of %d is %d",num,fac(&num));//call by reference 
    //fac(&num) ka matlab hai fac function ko call karna aur num ka address bhejna
    return 0;
} 
