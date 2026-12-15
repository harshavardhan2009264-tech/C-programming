#include <stdio.h>
int main()
{
    int n, r, pal = 0;
    printf("Enter a value: ");
    scanf("%d", &n);
    int k = n;
    while(n>0)
    {
        r =n%10;
        pal = pal * 10 + r;
        n = n/10;
    }
    if(k == pal)
    printf("The given number is a palinderome.");
    else
    printf("The given number is not a palinderome.");
    return 0;
}