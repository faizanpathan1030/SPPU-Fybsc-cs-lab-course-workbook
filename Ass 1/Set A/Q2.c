// Write a program to find maximum from two integers using pointer.
#include<stdio.h>
int main()
{
    int n1,n2,*p2n1,*p2n2;
    p2n1=&n1;
    p2n2=&n2;
    printf("Enter two numbers:");
    scanf("%d %d",p2n1,p2n2);
    if(*p2n1 > *p2n2){
    printf("%d is Maximum...",*p2n1);
    }
    else{
    printf("%d is Maximum...",*p2n2);
    }
}