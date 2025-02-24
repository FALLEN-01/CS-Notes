#include <stdio.h>

int linearSearch(int arr[], int size, int val) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == val) {
            return i;
        }
    }
    return -1;
}

int main() {

    int arr[20],size,val,out;
    printf("Enter the size of the array: ");
    scanf("%d", &size);
    printf("Enter %d elements:\n", size);
    for (int i = 0; i < size; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("Enter the number to search: ");
    scanf("%d", &val);
    out = linearSearch(arr, size, val);
    if (out != -1) {
        printf("Element found at position : %d\n", out+1);
    } else {
        printf("Element not found in array\n");
    }

    return 0;
}

