// Write a function to accept n numbers and store all prime numbers in an array
// called prime.Display this array using pointer.
#include <stdio.h>
int main()
{
    int n;
    void findprimes(int n);
    printf("Enter a number:");
    scanf("%d", &n);
    findprimes(n);
}
void findprimes(int n)
{
    int primearray[100], cnt = 0, prime = 0, i, j, num, *ptr;
    printf("Enter %d numbers\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &num);
      
        prime = 0;
        for (j = 2; j < num; j++)
        {
            if (num % j == 0)
            {
                prime = 1;
                break;
            }
        }
        if (prime == 0)
        {
            primearray[cnt] = num;
            cnt++;
        }
    }    
    ptr = primearray;
    printf("\nThe prime numbers are:\n");
    for (i = 0; i < cnt; i++)
    {
        printf("%d\t", *ptr);
        ptr++;
    }
}