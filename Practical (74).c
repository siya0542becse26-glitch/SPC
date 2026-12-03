#include<stdio.h>
int main()
{
 int t1,t2,nt,i,n;
 printf("Enter the value of n\n");
 scanf("%d",&n);
 t1=0;
 t2=1;
 printf("fibonacci series are\n");
 printf("%d\n%d\n",t1,t2);
 for(i=1;i<=n-2;i++)
 {
    nt=t1+t2;
    printf("%d\n",nt);  
    t1=t2;
    t2=nt;
 }
 return 0;
}
