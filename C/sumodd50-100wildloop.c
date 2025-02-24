#include<stdio.h>
void main()
{
    int i,s;
    s=0;
    i=51;
    while (i<=100)
    {
        s+=i;
        i+=2;
        
    }
    printf("sum is %d",s);
}