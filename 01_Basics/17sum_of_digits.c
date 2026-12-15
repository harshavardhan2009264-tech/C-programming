#include <stdio.h>
int main()
{
    int n;
    printf("Enter the value: ");
    scanf("%d", &n);
    int sum = 0;
    while(n!=0)
    {
        sum += n%10;
        n = n/10;
    }
    if(n<0)
    sum = -sum;
    printf("Sum of digits: %d\n", sum);
}