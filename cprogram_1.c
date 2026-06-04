
#include <stdio.h>
int main()
{
    int a, b;
    printf("Enter the number :");
    scanf("%d",&a);
    b=(a%50==0)*1-0;
    printf("The result : %d",b);
    return 0;
}