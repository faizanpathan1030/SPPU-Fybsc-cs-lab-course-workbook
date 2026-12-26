// Write a program to accept number is input through the keyboard, write a program to obtain
// the sum of the first and last digit of this number.
#include<stdio.h>
int main()
{
    int n,fd,ld,*p2n,sum;
    printf("Enter a number:");
    scanf("%d",&n);
    p2n = &n;
    ld=*p2n % 10;
    while (*p2n > 10)
    {
        *p2n = *p2n / 10;
    }
    fd = *p2n;
    sum = fd + ld;
    printf("The sum first digit %d and last digit %d is %d",fd,ld,sum);
    return 0;
}