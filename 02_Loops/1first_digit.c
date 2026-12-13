#include <stdio.h>
int main()
{
    int a, b;
    printf("Enter a value: ");
    scanf("%d", &a);
    if(a < 0)
    a = -a;
    while(a >= 10)
    {
        a = a/10;
    }
    printf("The first digit of the number is: %d", a);
    return 0;
}