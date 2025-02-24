#include<stdio.h>
void main()
{
    int i,s;
    s=0;
    i=1;
    while (i<=10)
    {
        s+=i;
        i+=1;
        
    }
    printf("sum is %d",s);
}