#include <stdio.h>

int main() 
{
    int lim, prev = 0, curr = 1, next;
    printf("Enter the limit for Fibonacci sequence: ");
    scanf("%d", &lim);lim-=3;
    printf("%d, %d", prev, curr);
    next = prev + curr;
    for (int i=0;i<= lim;i++)
    {
        next = prev + curr;
        printf(", %d", next);
        prev = curr;
        curr = next;
    }
    printf("\n");
    return 0;
}