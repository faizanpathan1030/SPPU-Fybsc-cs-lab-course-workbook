// Write a program to sum of ‘n’ numbers using pointers.
#include <stdio.h>
int main()
{
    int n,*p2n,i,sum=0;
    p2n=&n;
    printf("Enter a number:");
    scanf("%d",&n);
    printf("The Sum of %d numbers is\n",*p2n);
    for ( i = 1; i <= (*p2n); i++)
    {
        sum=sum+i;
    }
    printf("Sum=%d",sum);
    

}