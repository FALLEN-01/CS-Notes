#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int remainder = 0;

    printf("Enter the binary string: ");
    scanf("%s", str);

    if (str[0] != '1') {
        printf("Rejected\n");
        return 0;
    }

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] != '0' && str[i] != '1') {
            printf("Rejected\n");
            return 0;
        }
        remainder = (remainder * 2 + (str[i] - '0')) % 5;
    }

    if (remainder == 0)
        printf("Accepted\n");
    else
        printf("Rejected\n");

    return 0;
}