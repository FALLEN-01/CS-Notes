#include<stdio.h>
#include<conio.h>
void main()
{
    int a,b,c;
    printf("enter numbers");
    scanf("%d%d",&a,&b);
    c=a,a=b,b=c;
    printf("the numbers are %d\n",a);
    printf("the numbers are %d\n",b);
    getch();
    
}