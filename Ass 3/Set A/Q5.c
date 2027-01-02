// Write a program to accept a matrix A of size mxn and display the
// element also display the maximum elements of matrix.
#include <stdio.h>
int main()
{
    int mat[10][10],r,c,i,j,*row,*column,max;
    row=&r;
    column=&c;
    printf("Enter rows and columns:");
    scanf("%d %d",&r,&c);
    printf("Enter the elements\n");
    for ( i = 0; i < *row; i++)
    {  
        for (j = 0; j < *column; j++)
        {
            scanf("%d",&mat[i][j]);
            if (mat[i][j] > max)
            {
                max=mat[i][j];
            }
            
        } 
    }
    printf("The matrix is:\n");
    for ( i = 0; i < *row; i++)
    {  
        for ( j = 0; j < *column; j++)
        {
        printf("%d\t",mat[i][j]);
        }   
        printf("\n");
    }
printf("The maximum element is %d",max);
}