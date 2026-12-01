#include <stdio.h>
int main() {
    int a,b,c;
    printf("Enter a three digit number:");
    scanf("%d%d%d",&a,&b,&c);
    printf("The number is %d%d%d\n",a,b,c);
    printf("The sum of digits is %d\n",a+b+c);
    printf("The product of digits is %d\n",a*b*c);
    printf("The reverse of the number is %d%d%d\n",c,b,a);
    printf("The difference of original and reverse number is %d",((a*100+b*10+c)-(c*100+b*10+a)));
    return 0;
}
