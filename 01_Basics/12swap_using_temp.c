#include <stdio.h>
int main()
{
    int temp, a, b;
    printf("Enter a value: ");
    scanf("%d", &a);
    printf("Enter b value: ");
    scanf("%d", &b);
    temp = a;
    a = b;
    b = temp;
    printf("After swapping:\n a = %d\n b = %d", a, b);
    return 0;
}