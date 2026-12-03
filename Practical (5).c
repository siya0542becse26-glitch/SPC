#include <stdio.h>
#include <math.h>
int main() {
    double n;
    scanf("%lf",&n);
    printf("Square root of the numbert %.0lf is %.3lf\n",n,sqrt(n));
    printf("Ceiling value of the number is %.2lf\n",ceil(4.5*n));
    printf("Floor value of the number is %.2lf\n",floor(4.8*n));
    printf("The power of a number is %.2lf\n",pow(2,3));

    return 0;

}
