#include<stdio.h>
int main()
{
    float n;
    printf("Enter a no. to check if is positive or negative: ");
    scanf("%f", &n);
    if(n>0)
    printf("%f is positive.", n);
    else if(n<0)
    printf("%f is negative.", n);
    else
    printf("0 is neither positive nor negative.");
    return 0;
}