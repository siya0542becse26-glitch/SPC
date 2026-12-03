#include<stdio.h>
int main(){
    int num, prod=1;
    printf("enter the number");
    scanf("%d",&num);
    for(int i =1 ;i<=num;i++) 
    {
        prod*=i;
    }
    printf("The factorial of %d number is %d",num,prod);
    return 0;
}