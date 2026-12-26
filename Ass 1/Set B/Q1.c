// Write a program to accept radius and display area and perimeter using pointer.
#include <stdio.h>
int main()
{
    float r,*p2r,pi=3.14,area,perimeter;
    printf("Enter the radius:");
    scanf("%f",&r);
    area=pi*r*r;
    perimeter=2*pi*r;
    printf("Area of Circle is %.2f\n",area);
    printf("Perimeter of Circle is %.2f\n",perimeter);
    return 0;
}