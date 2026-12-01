#include <stdio.h>
int main() {
    int a,b;
    printf("Enter marks:");
    scanf("%d",&a);
    printf("Enter annual family income:");
    scanf("%d",&b);

    if(a>=85 && b<=300000){
        printf("Awarded");
    }
    else if(a<=85 && b>=300000){
        printf("Not awarded");
    }
    else {
        printf("Wrong data");
    }
    return 0;
}
