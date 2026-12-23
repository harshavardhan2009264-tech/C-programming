#include <stdio.h>
int main()
{
    int n;
    printf("Enetr a number: ");
    scanf("%d", &n);
    int remainder, fact = 1, sum = 0;
    int h = n;
    while(n>0)
    {
        fact = 1;
        remainder = n % 10;
        for (int i = 1; i <= remainder; i++)
        {
            fact = fact*i;
        }
        sum = sum + fact;
        n = n / 10;
    }
    if(sum == h)
    {
        printf("%d is a Strong number.", h);
    }
    else
    {
        printf("%d is not a Strong number.", h);
    }
}