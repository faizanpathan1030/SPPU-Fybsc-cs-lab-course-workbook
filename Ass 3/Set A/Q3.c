// Write a function to accept n numbers and display the array in the reverse order. Write
// separate functions to accept and display using pointer.
#include <stdio.h>
int main()
{
    int a[100],n;
    void accept(int *ptr,int n);
    void displayreverse(int *ptr,int n);
    printf("Enter a number:");
    scanf("%d",&n);
    accept(a,n);
    displayreverse(a,n);
}
void accept(int *ptr,int n){
    int i;
    printf("Enter %d numbers:\n",n);
    for ( i = 0; i < n; i++)
    {
        scanf("%d", &ptr[i]);
    }
}

void displayreverse(int *ptr,int n){
    int i;
    printf("The reverse of array is:\n");
    for ( i = n - 1; i != -1; i--)
    {
        printf("%d\t",ptr[i]);
    }
    
}