// Write a program to read two integers using pointers and perform all arithmetic operations on them.
#include <stdio.h>
int main()
{
    int a,b,*p1,*p2;
    p1=&a;
    p2=&b;
    printf("Enter two numbers:");
    scanf("%d %d",p1,p2);
    printf("Addition %d + %d = %d\n",*p1,*p2,(*p1) + (*p2));
    printf("Substraction %d - %d = %d\n",*p1,*p2,(*p1) - (*p2));
    printf("Multiplication %d x %d = %d\n",*p1,*p2,(*p1) * (*p2));
    if(*p2 == 0){
    printf("The Division is not allowed if denominator is ZERO");
    }
    else{
    printf("Division %d / %d = %.2f\n",*p1,*p2,(float)(*p1) / (*p2));
    }
}