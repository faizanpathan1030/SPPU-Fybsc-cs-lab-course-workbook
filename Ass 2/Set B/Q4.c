// Write a function which takes distance in kilometer, centimeter and millimeter as
// parameters as an integer d and increments the distance by d millimeters. Accept
// distance and d in main and Display the new distance in main using the above function.

#include <stdio.h>
int main()
{
    int kilometer, centimeter, millimeter, d;
    printf("Enter the distance (in kilometer centimeter millimeter):");
    scanf("%d %d %d", &kilometer, &centimeter, &millimeter);
    printf("Enter millimeters to add(d):");
    scanf("%d", &d);
    void newdistance(int *kilometer, int *centimeter, int *millimeter, int d);
    newdistance(&kilometer, &centimeter, &millimeter, d);
    printf("The new distance is: %dkm : %dcm : %dmm\n", kilometer, centimeter, millimeter);
}

void newdistance(int *kilometer, int *centimeter, int *millimeter, int d)
{
    *millimeter = *millimeter + d;

    *centimeter = *centimeter + ((*millimeter) / (10));
    *millimeter = *millimeter % 10;

    *kilometer = *kilometer + (*centimeter / (100000));
    *centimeter = (*centimeter) % (100000);
}