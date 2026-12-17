    //find max integer
    #include <stdio.h>
    void max(int a,int b,int *max);

    int main()
    {
        int a=4,b=5,max1;
        max(a,b,&max1);
        printf("max=%d",max1);
        return 0;

     
    }
    void max(int a,int b,int *max)
    {
        if(a>b)
            *max=a;
        else
            *max=b;
    }
    



