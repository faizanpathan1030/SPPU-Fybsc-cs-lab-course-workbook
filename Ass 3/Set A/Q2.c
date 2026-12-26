// Write a program to accept n numbers calculate the range of elements in the array using
// pointer.
#include <stdio.h>
int main()
{
   int n, i;
    int arr[100];
    int *ptr;
    int min, max, range;

    printf("Enter a number:");
    scanf("%d",&n);
    ptr = arr;
    printf("Enter %d numbers\n",n);
    for ( i = 0; i < n; i++)
    {
        scanf("%d",ptr);
        ptr++;
    }
    ptr = arr;//base address
    min = *ptr;
    max = *ptr;
     for (i = 0; i < n; i++) {
        if (*ptr < min) {
            min = *ptr;
        }
        if (*ptr > max) {
            max = *ptr;
        }
      ptr++;
    }

    range = max - min;

    printf("Range: %d\n", range);

    return 0;
}
