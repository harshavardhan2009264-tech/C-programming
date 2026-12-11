#include <stdio.h>
int main()
{
    int x, y, z;
    printf("enter three numbers: ");
    scanf("%d %d %d",&x,&y,&z);
    printf("the average is: %.3f",(x+y+z)/3.0);
    return 0;
}