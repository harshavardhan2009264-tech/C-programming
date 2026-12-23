#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    int fact = 1;
    if(n<0)
    {
        printf("Enter a positive number.");
        goto e;
    }
    else if(n == 0)
    {
        printf("Factorial of %d is: 0.", n);
    }
    else
    {
    for(int i = 1; i <= n; i++)
    {
        fact = fact * i;
    }
    printf("Factorial of %d is: %d.", n, fact);
    e:
    return 0;
}
}