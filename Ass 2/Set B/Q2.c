// Write a function which display all armstrong numbers in between 1 to 500.
#include <stdio.h>
int main()
{   int n=500;
    void myarmstrong(int *n);
    printf("The Armstrong number from 1 to %d is:\n",n);
    myarmstrong(&n);
}
 void myarmstrong(int *n){
    int i,rem,temp,sum,result;
    for ( i = 1; i <= *n; i++)
    {   temp=i;
        sum=0;
    while (temp!=0)
    {
        rem=temp % 10;
        sum+=rem*rem*rem;
        temp=temp/10;
    }  
  if (sum==i)
  {
    printf("%d\t",i);
  }
  
}
 
}