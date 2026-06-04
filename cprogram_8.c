
#include <stdio.h>
int main()
{
    int a, b, c, d;
    printf("Enter the number :");
    scanf("%d",&a);
    b=a%10;
    c=(a/10)%10;
    d=(c!=b)*1-0;
    printf("The result : %d",d);
    return 0;
}