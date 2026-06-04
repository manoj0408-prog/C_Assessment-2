
#include <stdio.h>
int main()
{
    int a, b, c, d, e, f;
    printf("Enter the number :");
    scanf("%d",&a);
    b=a%10;
    c=(a/10)%10;
    d=(a/100)%10;
    e=(a/1000)%10;
    f=(c==e)*(b==d)*1-0;
    printf("The result : %d",f);
    return 0;
}