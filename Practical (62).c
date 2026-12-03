#include<stdio.h>
int main(){
    long long  int num,rem,rev=0,n;
    printf("enter the number");
    scanf("%lld",&num);
    n=num;
    while(num>0)
    {
     rem=num%10;
    rev=rev*10+rem;
    num=num/10;
    }
    if(n==rev)
    {
        printf("number is palidrom");
    }
    else
    {
        printf("number is not palidrom");
    }
    return 0;
    }
