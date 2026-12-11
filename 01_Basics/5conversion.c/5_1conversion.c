#include <stdio.h>
int main()
{
    int n;
    float f, c;
    printf("Celsius to Fahrenheit : Press 1\nFahrenheit to Celsius : press 2\n");
    scanf("%d", &n);
    if(n == 1)
    {
        printf("Enter the value in Celsius: ");
        scanf("%f", &c);
        f = (9*c/5) + 32;
        printf("The value in Fahrenheit is: %.2f.", (float)f);
    }
    else if(n == 2)
    {
        printf("Enter the value in Fahrenheit: ");
        scanf("%f", &f);
        c = (5*(f - 32)/9);
        printf("The value in Celsius is: %.2f.", (float)c);
    }
    else
    {
        printf("INVALID ENTRY..");
    }
    return 0;
}