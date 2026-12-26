// Write a program to sum of first n numbers using pointers.
#include <stdio.h>
int main()
{
    int num,*p2num,sum=0;
    p2num=&num;
    printf("Enter a number:");
    scanf("%d",&num);
    printf("The Sum of first %d numbers are...\n",*p2num);
    for(int i=1;i<=(*p2num);i++){
        sum=sum+i;
    }
    printf("Sum=%d",sum);
    return 0;
}