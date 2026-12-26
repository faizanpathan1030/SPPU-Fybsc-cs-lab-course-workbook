#include<stdio.h>
int main()
{
    int n,*p2n;
    p2n=&n;
    printf("Enter a number:");
    scanf("%d",p2n);
    if(*p2n % 2 == 0){
    printf("It is Even Number....");
    }
    else{
    printf("It is Odd Number....");
    }
}