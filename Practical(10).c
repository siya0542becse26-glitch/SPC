#include <stdio.h>

int main() {
    int n;
    printf("Enter the number: ");
    scanf("%d", &n);

    for(int i=1;i<=5;i++) {
        printf(" ");
        for(int j=5; j>=i;j--) {

            printf("*");
        }
        printf("\n");
    }
    return 0;
}
