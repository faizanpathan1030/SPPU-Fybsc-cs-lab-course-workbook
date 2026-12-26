// Write a program to calculate the GCD of two numbers using pointer functions.
#include <stdio.h>
int main()
{
    int n1,n2,result;
    printf("Enter two numbers:");
    scanf("%d %d",&n1,&n2);
    void findgcd(int *n1,int *n2,int *gcd);
    findgcd(&n1,&n2,&result);
    printf("The gcd of %d and %d is %d\n",n1,n2,result);
}
void findgcd(int *n1,int *n2,int *gcd){
    int a = *n1,b = *n2, temp;
    while (b!=0)
    {
        temp=b;
        b=a%b;
        a=temp;
    }
    *gcd=a;

}