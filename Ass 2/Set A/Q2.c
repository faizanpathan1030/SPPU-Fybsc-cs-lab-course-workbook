// Write a function to accept the number and check that number is prime or not.
#include <stdio.h>
int main()
{
    int n;
    void prime(int *n);
    printf("Enter a number:");
    scanf("%d",&n);
    prime(&n);
}
void prime(int *n){
    int i,p=0;
    for ( i = 1; i <= *n; i++)
    {
       if (*n % i == 0)
       {
         p++;
       }
    }
    if (p == 2)
    {
      printf("The %d is a prime number\n",*n);
    }
    else
    {
      printf("The %d is not a prime number\n",*n);
    }
}