#include <stdio.h>
int main()
{
    float p, t, r;
    printf("Enter the principle value:");
    scanf("%f", &p);
    printf("Enter the time period in years:");
    scanf("%f", &t);
    printf("Enter the rate value:");
    scanf("%f", &r);
    float simple = (p*t*r)/100.0;
    printf("The simple interest is: %.3f.", simple);
    return 0;
}