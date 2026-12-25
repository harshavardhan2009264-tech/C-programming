#include <stdio.h>
int main()
{
    int n, temp, count = 1;
    printf("Enter any number: ");
    scanf("%d", &n);
    int x = n * n;
    temp = n;
    if(n < 0)
    {
        printf("Negative numbers are not considered.");
        goto end;
    }
    while(temp > 0)
    {
        count = count * 10;
        temp = temp / 10;
    }
    if (x%count==n)
    {
        printf("%d is an Automorphic number.", n);
    }
    else
    {
        printf("%d is not an Automorphic number.", n);
    }
    end:
    return 0;
}