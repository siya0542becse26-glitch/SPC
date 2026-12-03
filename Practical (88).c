#include<stdio.h>
int main(){
    int a,b,c,d,e,f;
    printf("enter the value of a and b");
    scanf("%d %d",&a,&b);
    c=a+b;
    d=a-b;  
    e=a*b;
    f=a/b;
    printf("the sum of a and b is %d\n",c);
    printf("the difference of a and b is %d\n",d);
    printf("the product of a and b is %d\n",e);
    printf("the division of a and b is %d\n",f);
    return 0;
}