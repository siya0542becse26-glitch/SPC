#include<stdio.h>
int main()
{
    int num,i,n;
    printf("enter the number\n");
    scanf("%d",&num);
    n=num/2;
    for(i=2;i<=n;i++)
    {
        if(num%i==0)
        {
            break;;
        }
        }
        if(i>n)
        {
            printf("number is prime");
        }
        else
        {
            printf("number is not prime");
        }
        return 0;
}