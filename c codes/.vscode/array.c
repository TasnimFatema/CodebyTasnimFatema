// #include <stdio.h>
// int main(){
    
//     int a[5],*p,i;
//     p=a;//it will point to the first element of the array
//     for( i=0;i<5;i++)
//     scanf("%d",(p+i));
//     for( i=0;i<5;i++)
//     printf("\n%d ",*(p+i));

//     return 0;

        
// }
#include <stdio.h>
int main(){
    
    int a[5],*p,i;
    p=a;//it will point to the first element of the array
    for( i=0;i<5;i++)
    scanf("%d",(p+i));
    for( i=0;i<5;i++)
    printf("\n%d ",*(p+i));

    return 0;

        
}   