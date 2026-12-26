// Write a program to accept n numbers in an array and display elements sum of array
// elements using pointer.
#include <stdio.h>
int main()
{
    int n,a[50],*p2n,i,sum=0;
    p2n=&n;
    printf("Enter a number:");
    scanf("%d",&n);
    printf("Enter %d numbers\n",n);
    for ( i = 0; i < *p2n; i++)
    {
        scanf("%d",&a[i]);
    }
    for ( i = 1; i <= *p2n; i++)
    {
        sum=sum+i;
    }
    printf("Sum=%d",sum);
    
    
}