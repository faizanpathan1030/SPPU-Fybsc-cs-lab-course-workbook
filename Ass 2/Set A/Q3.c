// Write a function to accept the limit and display Fibonacci series upto the limit.
#include <stdio.h>
int main()
{
    int n;
    void fiboncci(int *n);
    printf("Enter the limit:");
    scanf("%d",&n);
    fiboncci(&n);
}
void fiboncci(int *n){
    int i,a=0,b=1,t;
    for ( i = 1; i <= *n; i++)
    { 
      t=a+b;  
      printf("%d\t",a);
      a=b;
      b=t;
    }
}
