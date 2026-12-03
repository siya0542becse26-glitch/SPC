
#include<stdio.h>
int main(){
    float a,b,c,d,e;
    printf("enter the number of marks of 1 subject\n");
    scanf("%f",&a);
    printf("enter the number of marks of 2 subject\n");
    scanf("%f",&b);
    printf("enter the number of marks of 3 subject\n");
    scanf("%f",&c);
    printf("enter the number of marks of 4 subject\n");
    scanf("%f",&d);
    printf("enter the number of marks of 5 subject\n");
    scanf("%f",&e);
    float average=(a+b+c+d+e)/5;
    printf("the average marks of 5 subject is %.2f",average);
    return 0;

    

}