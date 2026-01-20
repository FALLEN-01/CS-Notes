#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[100];
    int len;

    printf("Enter the string: ");
    scanf("%s", str);
    len = strlen(str);

    if (len >= 10 && str[len - 10] == '1')
        printf("Accepted\n");
    else
        printf("Rejected\n");

    return 0;
}