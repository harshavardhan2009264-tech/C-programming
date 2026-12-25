#include <stdio.h>
int main()
{
    int n, temp, remainder, sum = 0;
    printf("Enetr a number: ");
    scanf("%d", &n);
    int x = n * n;
    temp = x;
    if(n < 0)
    {
        printf("Negative numbers are not considered.");
        goto end;
    }
    while(temp > 0)
    {
        remainder = temp % 10;
        sum += remainder;
        temp /= 10;
    }
    if(n == sum)
    {
        printf("%d is a Neon number.", n);
    }
    else
    {
        printf("%d is not a Neon number.", n);
    }
    end:
    return 0;
}