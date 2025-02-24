#include<stdio.h>
void main()
{
    int i,a,b;
    b=1;
    i=1;
    printf("enter number :");
    scanf("%d",&a);
    while (i<=a)
    {
        b=b*i;
        i++;
    }
    printf("factoral is %d",b);
}