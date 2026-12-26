// Write a program to display the reverse of the number using pointer.
#include <stdio.h>
int main()
{
    int n, *p2n, rev = 0, temp;
    printf("Enter a number:");
    scanf("%d", &n);
    p2n = &n;
    temp = *p2n;
    while (*p2n > 0)
    {
         rev = rev * 10 + *p2n % 10;
        *p2n = *p2n / 10;
    }
    printf("Reverse of %d is %d\n",temp , rev);
}