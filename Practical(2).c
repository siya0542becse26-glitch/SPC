#include <stdio.h>
int main() {
    int a,b,c;
    printf("Enter account balance:");
    scanf("%d",&a);
    printf("Enter withdrawal amount:");
    scanf("%d",&b);
    printf("Enter PIN:(0 for false,1 for true)");
    scanf("%d",&c);

    if(a<0 || c!=1){
        printf("Invalid input\n");
    }
    else if(c!=1){
        printf("Incorrect PIN\n");
    }
    else if(b<0 || b%100!=0){
        printf("Invalid amount\n");
    }
    else if(b>a){
        printf("Insufficient balance\n");
    }
    else{
        printf("The remaining balance is %d\n",a-b);
    }
    return 0;
}
