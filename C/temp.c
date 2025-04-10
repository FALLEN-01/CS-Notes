#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#include<math.h>

int max[100][100],alloc[100][100],need[100][100],avail[100],n,r;

void input(){
    printf("Enter the no of Processes: ");\
    scanf("%d",&n);
    printf("Enter the no of resources instances: ");
    scanf("%d",&r);
    printf("Enter the Max Matrix\n");
    for (int i=0;i<n;i++){
        for(int j=0;j<r;j++){
            scanf("%d",&max[i][j]);
        }
    }

    printf("Enter the Allocation Matrix\n");
    for (int i=0;i<n;i++){
        for(int j=0;j<r;j++){
            scanf("%d",&alloc[i][j]);
        }
    }

    printf("Enter the available Resources\n");
    for (int j=0;j<r;j++){
        scanf("%d",&avail[j]);
    }

    for(int =0;i<n;i++){
        for (int j=0;j<r;j++){
            need[i][j]=max[i][j]-alloc[i][j];
        }
    }

}

void show(){
    

}

void cal(){

}

int main(){
    input();
    show();
    void cal();
    return 0;
}