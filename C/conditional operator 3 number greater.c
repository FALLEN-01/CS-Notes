#include<stdio.h>

int main()
{
   int a,b,c;
   printf("enter 3 numbers ");
   scanf("%d%d%d",&a,&b,&c);
   (a>b && a>c)?printf("A is greater %d",a):(b>a && b>c)?printf("B is greater %d",b):printf("C is grater %d",c);
   return 0;
}