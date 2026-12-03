#include<stdio.h>
int main(){
    int num,rem,sum=0,n;
    printf("enter the number");
    scanf("%d",&num);
    n=num;
    while(num>0)
    {
    rem=num%10;
    sum=sum+rem*rem*rem;
    num=num/10;
}
if(n==sum)
{
    printf("number is armstrong");
}
else
{
    printf("number is not armstrong");
}
return 0;
}