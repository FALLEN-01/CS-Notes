#include <stdio.h>

int main() 
{
    int lim, prev = 0, curr = 1, next;

    printf("Enter the limit for Fibonacci sequence: ");
    scanf("%d", &lim);

    printf("Fibonacci sequence up to %d:\n", lim);
    printf("%d, %d", prev, curr);

    next = prev + curr;
    while (next <= lim) {
        printf(", %d", next);
        prev = curr;
        curr = next;
        next = prev + curr;
    }
    printf("\n");
    return 0;
}