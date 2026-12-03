#include<stdio.h>
#include<limits.h>
void main(){
    short int a=10;
    long int b=30;
    short signed c =10;
    short unsigned d=20;
    printf("the size of variablea =%zu",sizeof(a));
    printf("the size of variableb =%zu",sizeof(b));
    printf("the min range of short int =%hd and maxshort signed int =%hd\n",SHRT_MIN,SHRT_MAX);
    printf("the min range of long int =%ld and max long signed int =%ld\n",LONG_MIN,LONG_MAX);
    printf("the min range of short unsigned int =%d and max short unsigned int =%u\n",0,USHRT_MAX);
    printf("the min range of long unsigned int =%d and max long unsigned int =%lu\n",0,ULONG_MAX);
}
