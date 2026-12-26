// Write a function which takes hours, minutes and seconds as parameters and an integer
// ‘s’ and increments the time by ‘s’ seconds. Accept time and seconds in main and
// Display the new time in main.
#include <stdio.h>
void incrementTime(int *h,int *m,int *sec,int s);
int main()
{
    int hours,minutes,seconds,s;
    printf("Enter the time(hours:minutes:seconds):");
    scanf("%d %d %d",&hours,&minutes,&seconds);
    printf("Enter seconds to add(s):");
    scanf("%d",&s);
    incrementTime(&hours,&minutes,&seconds,s);
    printf("The new time is : %02d:%02d:%02d",hours,minutes,seconds);
}
void incrementTime(int *h,int *m,int *sec,int s){
    *sec = *sec + s; //add extra seconds 's'

    *m = *m + (*sec / 60);
    *sec = *sec % 60; //convert seconds into minutes. 

    *h = *h + (*m / 60);
    *m = *m % 60;//convert minutes into hours.
    
    *h = *h % 24;//in 24 hour format.
}