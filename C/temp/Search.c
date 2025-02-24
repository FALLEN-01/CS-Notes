#include<stdio.h>

int binarySearch(int a[], int n, int target){

    int low=0, high = n-1;
    int mid;
    while(low<=high){
        mid = (low+high)/2;
        if(a[mid]==target)
            return mid;
        else if(a[mid]>target)
            high = mid-1;
        else
            low = mid+1;
    }
    return -1;
}

void input(int a[], int n){
    for(int i=0;i<n;i++)
        scanf("%d", &a[i]);
}

int linearSearch(int a[], int n, int target){

    for(int i=0;i<n;i++){
        if(a[i]==target)
            return i;
    }
    return -1;
}

int main(){

    int ch, size, target, res;
    int arr[50];
    do{
        printf("Menu:\n1.Linear Search\n2.Binary Search\n3.Exit\n");
        printf("\nEnter the choice: ");
        scanf("%d", &ch);
        
        switch(ch){
            case 1: printf("Enter the size of the array: ");
                    scanf("%d", &size);
                    printf("Enter the elements of the unsorted array: ");
                    input(arr, size);
                    printf("Enter the element to be searched: ");
                    scanf("%d", &target);
                    res = linearSearch(arr, size, target);
                    if(res!=-1)
                        printf("Element %d found at position: %d\n", target, res+1);
                    else
                        printf("Element not found\n");
                    break;
            case 2: printf("Enter the size of the array: ");
                    scanf("%d", &size);
                    printf("Enter the elements of the sorted array: ");
                    input(arr, size);
                    printf("Enter the element to be searched: ");
                    scanf("%d", &target);
                    res = linearSearch(arr, size, target);
                    if(res!=-1)
                        printf("Element %d found at position: %d\n", target, res+1);
                    else
                        printf("Element not found\n");
                    break;
            case 3: printf("Exiting\n");
                    break;
            default: printf("Invalid input\n");
        }
    }while(ch!=3);
}