#include<stdio.h>
int main()
{
    int n,sum=0;
    printf("enter the value of n\n");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        if(i%2==0)
        {
            sum=sum+i;
        }
    }
    printf("sum of all even numbers from 1 to %d is %d\n",n,sum);
    return 0;
}