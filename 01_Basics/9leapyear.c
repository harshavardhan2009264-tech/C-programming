#include<stdio.h>
int main()
{
    int n;
    printf("Enter the year: ");
    scanf("%d", &n);
    if((n%400 == 0 && n%200==0) || n%4==0)
    {
        printf("Leap year.");
    }
    else
    {
        printf("not a leap year.");
    }
}