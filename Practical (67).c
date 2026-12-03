#include<stdio.h>
int main()
{
    int a,b;
    scanf("%d%d",&a,&b);
    int c=a>b?a:b;
    printf("larger of two number is =%d",c);
    return 0;
}