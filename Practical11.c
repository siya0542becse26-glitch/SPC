#include <stdio.h>
int main() {
    int a,b;
    printf("Enter attendance percentage:");
    scanf("%d",&a);
    printf("Medical certificate(1 for yes,0 for no):");
    scanf("%d",&b);

    if(a>=75 && a<=100){
        printf("Eligible for exam");
    }
    else if(a>=60 && a<=100 && b==1){
        printf("Eligible for exam");
    }
    else{
        printf("Not eligible for exam");
    }
return 0;
}
