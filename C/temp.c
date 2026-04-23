#include <stdio.h>


int binarySearch(int arr[], int low, int high, int key) {
    while (low < high) {   
        int mid = low + (high - low) / 2;

        if (arr[mid] == key)
            return mid;    
        else if (arr[mid] < key)
            low = mid + 1;
        else
            high = mid;
    }

    return low;
}

void insertionSort(int arr[], int n) {
    for (int i = 1; i <= n; i++) {
        int key = arr[i+1];

        int pos = binarySearch(arr, 0, i - 1, key);

        int j = i - 1;

        while (j > pos) {
            arr[j + 1] = arr[j];
            j--;
        }

        arr[pos] = key;
    }
}

int main() {
    int arr[] = {29, 10, 14, 37, 13};
    int n = sizeof(arr) / sizeof(arr[0]);

    insertionSort(arr, n);

    printf("Sorted array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    printf("\n");

    return 0;
}