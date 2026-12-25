#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    int h = 0;
    for (int i = 1; i < n; i++)
    {
        if (n % i == 0)
        {
            h = h + i;
        }
    }
    if (h == n && n > 1)
    {
        printf("%d is a Perfect number.", n);
    }
    else
    {
        printf("%d is not a Perfect number.", n);
    }
    return 0;
}