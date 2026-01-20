#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[100];
    int sum = 0;

    printf("Enter the number: ");
    scanf("%s", str);

    if (strlen(str) != 4) {
        printf("Rejected\n");
        return 0;
    }

    for (int i = 0; i < 4; i++) {
        if (!isdigit(str[i])) {
            printf("Rejected\n");
            return 0;
        }
        sum += str[i] - '0';
    }

    if (sum == 9)
        printf("Accepted\n");
    else
        printf("Rejected\n");

    return 0;
}