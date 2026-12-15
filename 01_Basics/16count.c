#include <stdio.h>
int main()
{
    int n, count = 0;
    printf("Enter a value: ");
    scanf("%d", &n);
    while(n>=10)
    {
        n = n/10;
        count++;
    }
    printf("Number of digits: %d\n", count+1);
}