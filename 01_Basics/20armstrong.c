#include <stdio.h>
int main()
{
    int n, r, s = 1, sum = 0, count = 0;
    printf("Enter a value: ");
    scanf("%d", &n);
    int k = n;
    int j = n;
    if (n < 0)
    {
        printf("Please enter a positive number.");
        return 0;
    }
    do
    {
        count++;
        j = j / 10;
    } while (j > 0);
    for (int i = 0; i < count; i++)
    {
        r = k % 10;
        s = 1;
        for (int i = 0; i < count; i++)
        {
            s = s * r;
        }
        sum = sum + s;
        k = k / 10;
    }
    printf("The sum of powers of digits is: %d\n", sum);
    if (sum == n)
        printf("The given number is an Armstrong number.");
    else
        printf("The given number is not an Armstrong number.");
    return 0;
}