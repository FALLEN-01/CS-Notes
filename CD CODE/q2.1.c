#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[100];
    int len, valid = 1;

    printf("Enter the string: ");
    scanf("%s", str);
    len = strlen(str);

    if (len < 2)
        valid = 0;

    for (int i = 0; i < len; i++) {
        if (!isdigit(str[i])) {
            valid = 0;
            break;
        }
    }

    if (!(str[len - 1] == '0' && str[len - 2] == '0'))
        valid = 0;

    if (valid)
        printf("Accepted\n");
    else
        printf("Rejected\n");

    return 0;
}
