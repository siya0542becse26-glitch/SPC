#include <stdio.h>
int x = 100;
void display() { 
auto int a = 10; 
static int s = 0; 
register int r = 5; 
extern int x;
s++;

printf("Auto = %d\n", a);
printf("Static = %d\n", s);
printf("Register = %d\n", r);
printf("Extern = %d\n\n", x);
}
int main() { display(); display();
return 0;
}
