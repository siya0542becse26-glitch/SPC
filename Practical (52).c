//three digit number
//sum,product,reverse.difference original and reverse number
#include<stdio.h>
int main(){
    int num,rem,sum=0,product=1,rev=0,n,diff;
    printf("enter the number");
    scanf("%d",&num);
    n=num;
    while(num>0)
    {
       rem=num%10;
       sum=sum+rem;
       product=product*rem;
       rev=rev*10+rem;
       num=num/10;
        
    }
    diff=n-rev;
    printf("the sum of digits is %d\n",sum);
    printf("the product of digits is %d\n",product);
    printf("the reverse of number is %d\n",rev);
    printf("the difference between original and reverse number is %d\n",diff);
    return 0;
}
  