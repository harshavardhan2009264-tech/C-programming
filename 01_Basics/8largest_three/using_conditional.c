#include <stdio.h>
int main()
{
    float a, b, c;
    printf("Enter the three numbers: ");
    scanf("%f %f %f", &a, &b, &c);
    float x = (a>=b&&a>=c)?(a):((b>=c&&b>=a)?(b):(c));
    printf("Largest of the three is: %.3f", x);
}