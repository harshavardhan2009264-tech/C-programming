#include <stdio.h>
#define PI 3.14
int main()
{
    int r;
    printf("Enter the radius of a circle: ");
    scanf("%d", &r);
    float a = PI*r*r;
    printf("Area of a circle of redius %d is : %.3f", r, (float)a);
    return 0;
}