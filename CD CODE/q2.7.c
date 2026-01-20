#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[100];

    printf("Enter the number: ");
    scanf("%s", str);

    if (strlen(str) != 4) {
        printf("Rejected\n");
        return 0;
    }

    for (int i = 0; i < 3; i++) {
        if (!isdigit(str[i]) || str[i] >= str[i + 1]) {
            printf("Rejected\n");
            return 0;
        }
    }

    printf("Accepted\n");
    return 0;
}
