#include <stdio.h>
#include <math.h>
int main()
{
    float p, t, r;
    printf("Enter the principle value:");
    scanf("%f", &p);
    printf("Enter the time period in years:");
    scanf("%f", &t);
    printf("Enter the rate value:");
    scanf("%f", &r);
    float compound = p*pow((1+(r/100)), t);
    printf("The coumpound interest is: %.3f.\n", compound);
    printf("The total amount is: %f.", compound-p);
    return 0;
}