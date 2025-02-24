#include <stdio.h>

void multiplyMatrices(int M1[][10], int M2[][10], int R[][10], int R1, int C1, int R2, int C2) {
    for(int i = 0; i < R1; i++) {
    for(int j = 0; j < C1; j++) {
       R[i][j] = 0;
    }}
    for(int i = 0; i < R1; i++) {
    for(int j = 0; j < C2; j++) {
    for(int k = 0; k < C1; k++) {
        R[i][j] += M1[i][k] * M2[k][j];
        }}}
}

void displayMatrix(int m[][10], int row, int column) 
{
    for(int i = 0; i < row; i++) {
    for(int j = 0; j < column; j++) {
        printf("%d  ", m[i][j]);
        if(j == column - 1) 
        {printf("\n");}
      }}
}

int main() {
    int M1[10][10], M2[10][10], R[10][10];
    int R1, C1, R2, C2;
    printf("Enter rows and columns for first matrix: ");
    scanf("%d %d", &R1, &C1);
    printf("Enter rows and columns for second matrix: ");
    scanf("%d %d", &R2, &C2);
    while (C1 != R2) {
        printf("Error! column of first matrix not equal to row of second.\n");return 0;
    }   
    printf("\nEnter elements of matrix 1:\n");
    for(int i = 0; i < R1; i++) {
        for(int j = 0; j < C1; j++) {
            printf("Enter element a%d%d: ", i + 1, j + 1);
            scanf("%d", &M1[i][j]);}
    }
    printf("\nEnter elements of matrix 2:\n");
    for(int i = 0; i < R2; i++) {
        for(int j = 0; j < C2; j++) {
            printf("Enter element b%d%d: ", i + 1, j + 1);
            scanf("%d", &M2[i][j]);
        }
    }
    multiplyMatrices(M1, M2, R, R1, C1, R2, C2);

    printf("\nOutput Matrix:\n");
    displayMatrix(R, R1, C2);

    return 0;
}
