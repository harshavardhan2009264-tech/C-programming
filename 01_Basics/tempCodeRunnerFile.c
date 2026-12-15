#include <stdio.h>
int main()
{
   int n, r, sum = 0;
   printf("Enter a value: ");
   scanf("%d", &n);
   int k = n;
   if(n<0)
   n = -n;
    while(n>0)
    {
        r = n%10;
        sum = sum + r*r*r;
        n = n /10;
    }
    printf("The sum of cubes of digits is: %d\n", sum);
    if(sum == k)
    printf("The given number is an Armstrong number.");
    else
    printf("The given number is not an Armstrong number.");
    return 0;
}