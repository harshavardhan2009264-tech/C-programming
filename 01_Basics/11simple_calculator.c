#include <stdio.h>
int main()
{
    float a, b;
    char n;
    printf("Enter as per the syntax shown: (a-b), (a/b)\n");
    printf("Enter a value: ");
    scanf("%f", &a);
    printf("Enter b value: ");
    scanf("%f", &b);
    printf("Enter which operation you want to apply: ");
    scanf(" %c", &n);
    switch(n)
    {
        case '+':
        {
            printf("Sum = %.2f", (a + b));
            break;
        }
        case '-':
        {
            printf("Difference = %.2f.", (a - b));
            break;
        }
        case '*':
        {
            printf("Product = %.2f.", (a * b));
            break;
        }
        case '/':
        {
            printf("division = %.2f.", (a / b));
            break;
        }
        default:
        {
            printf("Try again..");
        }
    }
    return 0;
}