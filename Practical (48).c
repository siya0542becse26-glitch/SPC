#include<stdio.h>
void main()
{
    int n;
    printf("enter the number");
    scanf("%d",&n);
    if(n<0){
        goto error;
    }
    int fact =1;
    for(int i=1;i<=n;i++){
        fact=fact*i;
    }
    {
    error:
        printf("Invalid Input");
    }
    printf("the factorial of a number is %d",fact);

}