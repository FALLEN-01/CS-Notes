#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[100];
    int len, valid = 1;

    printf("Enter the string: ");
    scanf("%s", str);
    len = strlen(str);

    for (int i = 0; i < len; i++) {
        if (!isdigit(str[i])) {
            valid = 0;
            break;
        }
    }

    if (len >= 5) {
        for (int i = 0; i <= len - 5; i++) {
            int count = 0;
            for (int j = i; j < i + 5; j++)
                if (str[j] == '5')
                    count++;
            if (count < 2) {
                valid = 0;
                break;
            }
        }
    }

    if (valid)
        printf("Accepted\n");
    else
        printf("Rejected\n");

    return 0;
}