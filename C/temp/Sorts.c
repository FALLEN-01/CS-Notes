#include<stdio.h>
#include<stdbool.h>

void merge(int[], int, int, int);

void input(int arr[], int n){
    printf("Enter the elements of the array: ");
    for(int i=0;i<n;i++)
        scanf("%d", &arr[i]);
}

void display(int arr[], int n){
    for(int i=0;i<n;i++)
        printf("%d ", arr[i]);
    printf("\n");
}

void bubbleSort(int a[], int n){
    int temp=0;
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(a[j]>a[j+1]){
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }
}

void insertionSort(int a[], int n){
    int temp = 0, j=0;
    for(int i=1;i<n;i++){
        j=i-1;
        temp = a[i];
        while(j>=0 && a[j]>temp){
            a[j+1] = a[j];
            j--;
        }
        a[++j] = temp;
    }
}

void selectionSort(int a[], int n){
    int min, pos;
    for(int i=0;i<n-1;i++){
        min = a[i];
        pos = i;
        for(int j=i+1;j<n;j++){
            if(a[j]<min){
                min = a[j];
                pos = j;
            }
        }
        a[pos] = a[i];
        a[i] = min;
    }
}

void mergeSort(int a[], int low, int high){
    if(low<high){
        int mid = (low+high)/2;
        mergeSort(a, low, mid);
        mergeSort(a, mid+1, high);
        merge(a, low, mid, high);
    }
}

void merge(int a[], int low, int mid, int high){
    int temp[50];
    int i = low, j = mid+1;
    int k = low;

    while(i<=mid && j<=high){
        if(a[i] <= a[j])
            temp[k++] = a[i++];
        else
            temp[k++] = a[j++];
    }
    while(i<=mid)
        temp[k++] = a[i++];
    while(j<=high)
        temp[k++] = a[j++];
    
    for(i=low;i<=high;i++)
        a[i] = temp[i];
}

void quickSort(int a[], int low, int high){

    int key = a[low];
    int i=low, j=high+1;
    bool flag = true;
    if(low<high){

        while(flag){
            i+=1;
            while(a[i]<key)
                i++;
            j-=1;
            while(a[j]>key)
                j--;
            if(i<j){
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
            else{
                flag = false;
                a[low] = a[j];
                a[j] = key;
            }
        }
        quickSort(a, low, j-1);
        quickSort(a, j+1, high);
    }
}

int main(){

    int ch, size;
    int arr[50];
    printf("Enter the size of the array: ");
    scanf("%d", &size);
    input(arr, size);
    printf("The unsorted array is: ");
    display(arr, size);
    printf("Menu:\n1.Bubble Sort\n2.Selection Sort\n3.Insertion Sort\n4.Merge Sort\n5.Quick Sort\n6.Exit\n");
    printf("Enter choice of sorting technique: ");
    scanf("%d", &ch);
        switch(ch){
            case 1: bubbleSort(arr, size);
                    break;
            case 2: selectionSort(arr, size);
                    break;
            case 3: insertionSort(arr, size);
                    break;
            case 4: quickSort(arr, 0, size-1);
                    break;
            case 5: mergeSort(arr, 0, size-1);
                    break;
            case 6: printf("Exiting\n");
                    break;
            default: printf("Invalid input\n");
        }
        printf("The sorted array: ");
        display(arr, size);
}