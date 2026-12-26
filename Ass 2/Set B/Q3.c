// Write a function which accepts a number and three flags as parameters. If the number
// is even, set the first flag to 1. If the number is prime, set the second flag to1.If the
// number is divisible by 3or7, set the third flag to 1. In main, accept an integer and use
// this function to check if it iseven, prime and divisible by 3 or 7. (Hint : pass the
// addresses of flags to the function)
#include <stdio.h>
int main()
{
  int even = 0, prime = 0, divisible = 0, n;
  printf("Enter a integer:");
  scanf("%d", &n);
  void check(int *e, int *p, int *d, int n);
  check(&even, &prime, &divisible, n);
  if (even)
  {
    printf("%d is even number\n",n);
  }
  else
  {
    printf("%d is not even number\n",n);
  }
  
  if (prime)
  {
    printf("%d is a prime number\n",n);
  }
  else
  {
    printf("%d is not a prime number\n",n);
  }
  
  if (divisible)
  {
    printf("%d is divisible by 3 and 7\n",n);
  }
  else
  {
    printf("%d is not divisible by 3 and 7\n",n);
  }
  
  return 0;
}

void check(int *e, int *p, int *d, int n)
{
  int i;

  if (n % 2 == 0)
  {
    *e = 1;
  }
  if (n > 1)
  {
    *p = 1;
    for (i = 2; i < n; i++)
    {
      if (n % i == 0)
      {
        *p = 0;
        break;
      }
    }
  }

  if (n % 3 == 0 || n % 7 == 0)
  {
    *d = 1;
  }
  
}