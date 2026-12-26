//  Write a program to interchange value of two variables using pointer. 
#include<stdio.h>
int main()
{
    int a , b , *p1 , *p2;
    p1=&a;
    p2=&b;
    printf("Enter two numbers:");
    scanf("%d %d",&a,&b);//OR scanf("%d %d",&*p1,&*p2);
    printf("Before Swap a=%d and b=%d\n",*p1,*p2);
    *p1=*p1+*p2;
    *p2=*p1-*p2;
    *p1=*p1-*p2;
    printf("After Swap a=%d and b=%d\n",*p1,*p2);
}