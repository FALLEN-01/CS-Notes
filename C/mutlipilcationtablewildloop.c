#include<stdio.h>
void main()
{
    int a,i;
    i=1;
    printf("enter number :");
    scanf("%d",&a);
    while (i<=10)
    {
        printf("\n%d X %d : %d",a,i,a*i);
        i++;
    }
}