#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[100];
    int count = 0, valid = 0;

    printf("Enter the string: ");
    scanf("%s", str);

    for (int i = 0; str[i] != '\0'; i++) {
        if (!isdigit(str[i])) {
            valid = 0;
            break;
        }
        if (str[i] == '2') {
            count++;
            if (count == 3) {
                valid = 1;
                break;
            }
        } else {
            count = 0;
        }
    }

    if (valid)
        printf("Accepted\n");
    else
        printf("Rejected\n");

    return 0;
}