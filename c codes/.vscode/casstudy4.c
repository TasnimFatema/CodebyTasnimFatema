// Develop a function to calculate the factorial of a number entered
// by the user
#include <stdio.h>

int fac (int n){
    int result=1;
    for(int i=1;i<=n;i++){
        result=result*i;//i=1,2,3,...,n
    }
    return result;//jawab vapas bhejna hai  result ka 
}
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("%d",fac(n));//call by value 
    //fac(5) ka matlab hai fac function ko call karna aur 5 ko argument ke roop me bhejna
    return 0;
}