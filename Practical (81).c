#include<stdio.h>
int main(){
    int a,b;
    printf("ENTER THE NUMBER");
    scanf("%d%d",&a,&b);
    a+=b;
    printf("a=%d\n",a);
    a-=b;
    printf("a=%d\n",a);
    a*=b;
    printf("a=%d\n",a);
    a/=b;
    printf("a=%d\n",a);
    return 0;
}