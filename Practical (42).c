#include<stdio.h>
int main()
{
    int n,sum=0;
    printf("enter the value of n\n");
    scanf("%d",&n);
    int i=1;
    while(i<=n)
    {
        if(i%2==0)
        {
            sum=sum+i;
        }
        i++;
    }
    printf("sum of all even numbers from 1 to %d is %d\n",n,sum);
    return 0;
    }