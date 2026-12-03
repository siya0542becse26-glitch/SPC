#include<stdio.h>
#include<limits.h>
int main(){
    char a='A';
    short int b=10;
    long int c=10000;
    float d=10.5;
    double e=100.123456789;
    printf("the value of a is %c\n",a);
    printf("the size of a is %zu\n",sizeof(a));
    printf(" the ascii value of a is %d\n",a);
    printf("the range value of signed char is %d and max rangeis%d\n",SCHAR_MIN,SCHAR_MAX);
    printf("the range value of unsigned char is from 0 and max value is%u\n",UCHAR_MAX);
    printf("the value of b is %hd\n",b);
    printf("the size of b is %zu\n",sizeof(b));
    printf("the value of c is %ld\n",c);
    printf("the size of c is %zu\n",sizeof(c));
    printf("the value of d is %f\n",d);
    printf("the size of d is %zu\n",sizeof(d));
    printf("the value of e is %lf\n",e);
    printf("the size of e is %zu\n",sizeof(e));
}