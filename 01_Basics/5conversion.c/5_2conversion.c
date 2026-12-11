#include <stdio.h>
int main()
{
    int n;
    float k, m;
    printf("Kilometers to Meters: Press 1\nMeters to kilometers: press 2\n");
    scanf("%d", &n);
    if(n == 1)
    {
        printf("Enter the value in kilometers: ");
        scanf("%f", &k);
        m = k*1000;
        printf("The value in Meters is: %.2f.", (float)m);
    }
    else if(n == 2)
    {
        printf("Enter the value in Meters: ");
        scanf("%f", &m);
        k = m/1000;
        printf("The value in Kilometers is: %.2f.", k);
    }
    else
    {
        printf("INVALID ENTRY..");
    }
    return 0;
}