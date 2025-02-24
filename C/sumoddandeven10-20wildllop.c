#include<stdio.h>
void main()
{
    int i,s1,s2;
    s1=0;
    s2=0;
    i=10;
    while (i<=20)
    {
        if (i%2==0)
        {
            s1+=i;
        }
        else
        {
            s2+=i;
        }
        i++;
    }
    printf("sum of odd is %d",s2);
    printf("\nsum of even is %d",s1);
}