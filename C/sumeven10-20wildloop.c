#include<stdio.h>
void main()
{
    int i,s;
    s=0;
    i=10;
    while (i<=20)
    {
        s+=i;
        i+=2;
        
    }
    printf("sum is %d",s);
}