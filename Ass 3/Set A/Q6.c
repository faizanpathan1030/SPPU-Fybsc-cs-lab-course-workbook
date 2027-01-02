// Write a program to accept a matrix A of size mxn and store its transpose
// in matrix B. Display transpose matrix use pointer.
#include <stdio.h>
int main()
{
    int A[10][10],B[10][10],i,j,rows,columns,*r,*c;
    r=&rows;
    c=&columns;
    printf("Enter the rows and columns:");
    scanf("%d %d",r,c);
    printf("Enter the elements of matrix:\n");
    for ( i = 0; i < *r; i++)
    {
       for ( j = 0; j < *c; j++)
       {
          scanf("%d",&A[i][j]);
       }
    }
    printf("The matrix is:\n");
    for ( i = 0; i < *r; i++)
    {
        for ( j = 0; j < *c; j++)
        {
            printf("%d\t",A[i][j]);
        }
        printf("\n");
    }
    
    for ( i = 0; i < *r; i++)
    {
        for ( j = 0; j < *c; j++)
        {
          B[j][i]=A[i][j];
        }
    }
    printf("The transpose of matrix is\n");
    for ( i = 0; i < *c; i++)
    {
        for ( j = 0; j < *r; j++)
        {
            printf("%d\t",B[i][j]);
        }
        printf("\n");
    }
    
    
}