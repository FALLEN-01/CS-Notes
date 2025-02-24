#include<stdio.h>
void main()
{
    int sum,a,c;
    sum=0;
    printf("enter numer :");
    scanf("%d",&a);
    c=a;
    while(a>0)
    {
        sum=sum+(a%10);
        a=a/10;
    }
    printf("sum of digits is : %d",sum);
}