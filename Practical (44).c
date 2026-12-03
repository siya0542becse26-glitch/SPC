#include<stdio.h>
#include<string.h>
void main()
{
    char s[50]="hello";
    char s1[50];
    printf("%d",strlen(s));
    strcpy(s1,s);
    printf("%s",s1);
}