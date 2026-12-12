#include <stdio.h>
int factorial(int n) { 
int i, fact = 1;
for(i = 1; i <= n; i++)
{
    fact = fact * i;
}

return fact;
}
int main() { int n, result;
scanf("%d", &n);

result = factorial(n);

printf("Factorial = %d", result);

return 0;
}

#include <stdio.h>
int isPrime(int n) { 
int i;
if(n <= 1)
{
    return 0;
}

for(i = 2; i * i <= n; i++)
{
    if(n % i == 0)
    {
        return 0;
    }
}

return 1;
}
int main() { int n;
scanf("%d", &n);

if(isPrime(n))
{
    printf("Prime Number");
}
else
{
    printf("Not a Prime Number");
}

return 0;
}

#include <stdio.h>
void swap(int *a, int *b) {
int temp;
temp = *a;
*a = *b;
*b = temp;
}
int main() { int a, b;
scanf("%d %d", &a, &b);

swap(&a, &b);

printf("After Swapping:\n");
printf("a = %d\n", a);
printf("b = %d", b);

return 0;
}

