// Write a function to swap value of two variables using pointer.
#include <stdio.h>
int main()
{
    int a, b;
    void myswap(int *a, int *b);
    printf("Enter two numbers:");
    scanf("%d %d",&a,&b);
    printf("The value of a=%d and b=%d before swap\n",a, b);
    myswap(&a,&b);
    printf("The value of a=%d and b=%d after swap\n", a, b);
}
void myswap(int *a, int *b)
{   
    *a = *a + *b;
    *b = *a - *b;
    *a = *a - *b;
}