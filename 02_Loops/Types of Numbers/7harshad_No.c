#include <stdio.h>
int main()
{
    int n, remainder, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    int temp = n;
    if(n <= 0)
    {
        printf("%d is not a Harshad number.", n);
        goto end;
    }
    while(temp>0)
    {
        remainder = temp % 10;
        sum = sum + remainder;
        temp = temp / 10;
    }
    if(n%sum==0)
    {
        printf("%d is a Harshad number.", n);
    }
    else
    {
        printf("%d is not a Harshad number.", n);
    }
    end:
    return 0;
}