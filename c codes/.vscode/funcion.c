#include <Stdio.h>
int fac(int n){
    int result=1;
    for(int i=1;i<=n;i++){
        result=result*i;//i=1,2,3,...,n
    }
    return result;//jawab vapas bhejna hai  result ka 
}
int main(){
    printf("Factorial of 5 is %d",fac(5));//call by value 
    //fac(5) ka matlab hai fac function ko call karna aur 5 ko argument ke roop me bhejna
    return 0;
}