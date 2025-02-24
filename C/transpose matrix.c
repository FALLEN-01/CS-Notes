#include <stdio.h>
#include<math.h>

int main() 
{
    int m[10][10],t[10][10],r,c;
    printf("enter row and column length");
    scanf("%d%d",&r,&c);

    for (int i=0;i<r;i++)
    {
        for (int j=0;j<c;j++)
    {
        printf("enter value");scanf("%d",&m[i][j]);
    }
    }

        for (int i=0;i<r;i++)
    {   
        for (int j=0;j<c;j++)
    {   
        t[i][j]=m[j][i];
    }
    }

    for (int i=0;i<r;i++)
    {
        for (int j=0;j<c;j++)
    {
        printf("%d ",t[i][j]);
    }
    printf("\n");
    }
    
}