#include<stdio.h>
void main()
{
    int rev,a,c;
    rev=0;
    printf("enter numer :");
    scanf("%d",&a);
    c=a;
    while(a>0)
    {
        rev=rev*10+(a%10);
        a=a/10;
    }
    printf("imputed number is : %d\nreversed number is : %d",c,rev);
}