#include<stdio.h>
int add(int x,int y){
    return x+y;
}
int sub(int x,int y){
    return x-y;
}
int mul(int x,int y){
    return x*y;
}
int mod(int x,int y){
    return x%y;
}
int main()
{
    int a,b;
    printf("enter the number");
    scanf("%d%d",&a,&b);

    printf("the sum is %d\n",add(a,b));
    printf("the difference is %d\n",sub(a,b));
    printf("the product is %d\n",mul(a,b));
    printf("the modulus is %d\n",mod(a,b));
}