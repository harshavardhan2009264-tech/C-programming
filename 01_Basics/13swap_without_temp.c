#include <stdio.h>
int main()
{
    int a, b;
    printf("Enter a value: ");
    scanf("%d", &a);
    printf("Enter b value: ");
    scanf("%d", &b);
    a = a + b;
    b = a -b;
    a = a - b;
    printf("After swapping:\n a = %d\n b = %d", a, b);
    return 0;
}