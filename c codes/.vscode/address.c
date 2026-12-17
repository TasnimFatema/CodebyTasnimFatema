    #include<stdio.h>
    void main()
    {
        int a=10,b=20;
            swap(&a,&b);
            printf("After swapping a=%d b=%d\n",a,b);
            return 0;

    }
    void swap(int *x,int *y)
    {
        int temp;
        temp=*x;
        *x=*y;
        *y=temp;
    }  