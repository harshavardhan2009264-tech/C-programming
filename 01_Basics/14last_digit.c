#include <stdio.h>
int main()
{
    int x;
    printf("Enter any value: ");
    scanf("%d", &x);
    int a = x%10;
    if(x%10 < 0)
    a = -a;
    printf("Last digit of %d is %d", x, a);
    return 0;
}