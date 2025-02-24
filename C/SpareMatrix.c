#include<stdio.h>

void printSP(int S[][3], int R){
    printf("Sparse Matrix is:\n");
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d ", S[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

void printM(int M[][20], int R, int C){
    printf("Inputted Matrix is:\n");
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            printf("%d ", M[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

void inputMatrix(int M[][20], int R, int C) {
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            printf("Enter element [%d][%d]: ", i, j);
            scanf("%d", &M[i][j]);
        }
    }
}

int SparseMCon(int S[][3], int M[][20], int R, int C) {
    int K = 1;
    S[0][0] = R;
    S[0][1] = C;
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            if (M[i][j] != 0) {
                S[K][0] = i;
                S[K][1] = j;
                S[K][2] = M[i][j];
                K++;
            }
        }
    }
    S[0][2] = K - 1;
    return K;
}

void SparseMT(int SP[][3], int SPT[][3], int K) {
    SPT[0][0] = SP[0][1];
    SPT[0][1] = SP[0][0];
    SPT[0][2] = SP[0][2];
    int F = 1;
    for (int i = 0; i < SP[0][1]; i++) {
        for (int j = 1; j < K; j++) {
            if (SP[j][1] == i) {
                SPT[F][0] = SP[j][1];
                SPT[F][1] = SP[j][0];
                SPT[F][2] = SP[j][2];
                F++;
            }
        }
    }
    printSP(SPT, F);
}

void AddSP(int SP1[][3], int SP2[][3]) {
    int i = 1, j = 1, s = 1;
    int R[20][3];
    R[0][0] = SP1[0][0];
    R[0][1] = SP1[0][1];
    
    while ((i <= SP1[0][2]) && (j <= SP2[0][2])) {
        if (SP1[i][0] == SP2[j][0]) {
            if (SP1[i][1] == SP2[j][1]) {
                R[s][0] = SP1[i][0];
                R[s][1] = SP1[i][1];
                R[s][2] = SP1[i][2] + SP2[j][2];
                s++;
                i++;
                j++;
            } else if (SP1[i][1] < SP2[j][1]) {
                R[s][0] = SP1[i][0];
                R[s][1] = SP1[i][1];
                R[s][2] = SP1[i][2];
                s++;
                i++;
            } else {
                R[s][0] = SP2[j][0];
                R[s][1] = SP2[j][1];
                R[s][2] = SP2[j][2];
                s++;
                j++;
            }
        } else if (SP1[i][0] < SP2[j][0]) {
            R[s][0] = SP1[i][0];
            R[s][1] = SP1[i][1];
            R[s][2] = SP1[i][2];
            s++;
            i++;
        } else {
            R[s][0] = SP2[j][0];
            R[s][1] = SP2[j][1];
            R[s][2] = SP2[j][2];
            s++;
            j++;
        }
    }

    while (i <= SP1[0][2]) {
        R[s][0] = SP1[i][0];
        R[s][1] = SP1[i][1];
        R[s][2] = SP1[i][2];
        s++;
        i++;
    }
    
    while (j <= SP2[0][2]) {
        R[s][0] = SP2[j][0];
        R[s][1] = SP2[j][1];
        R[s][2] = SP2[j][2];
        s++;
        j++;
    }

    R[0][2] = s - 1;
    printf("Sum of sparse matrix is:\n");
    printSP(R, s);
}

int main() {
    int M1[20][20], M2[20][20], SP1[20][3], SP2[20][3], SPT[20][3], CH, R, C, K, K1, K2; char c;
    do{ 
    printf("Menu\n1. Sparse Matrix Generation\n2. Transpose of Sparse Matrix\n3. Add Sparse Matrix\n4.Exit\nEnter choice: ");
    scanf("%d", &CH);
    
    switch (CH) {
        case 1:
            printf("Enter the number of rows and columns: ");
            scanf("%d %d", &R, &C);
            printf("Enter the elements of the matrix:\n");
            inputMatrix(M1, R, C);
            printM(M1, R, C);
            K = SparseMCon(SP1, M1, R, C);
            printSP(SP1, K);
            break;

        case 2:
            printf("Enter the number of rows and columns: ");
            scanf("%d %d", &R, &C);
            printf("Enter the elements of the matrix:\n");
            inputMatrix(M1, R, C);
            printM(M1, R, C);
            K = SparseMCon(SP1, M1, R, C);
            printSP(SP1, K);
            printf("Sparse Matrix of Transpose:\n");
            SparseMT(SP1, SPT, K);
            break;

        case 3:
            printf("Enter the number of rows and columns of 1st Matrix: ");
            scanf("%d %d", &R, &C);
            printf("Enter the elements of the matrix:\n");
            inputMatrix(M1, R, C);
            printM(M1, R, C);
            K1 = SparseMCon(SP1, M1, R, C);
            printSP(SP1, K1);
            printf("Enter the number of rows and columns of 2nd Matrix: ");
            scanf("%d %d", &R, &C);
            printf("Enter the elements of the matrix:\n");
            inputMatrix(M2, R, C);
            K2 = SparseMCon(SP2, M2, R, C);
            printSP(SP2, K2); 
            printf("Adding Sparse Matrix...\n");
            AddSP(SP1, SP2);
            break;
            
         case 4:
         printf("Exiting.......");return 0;
        default:
            printf("Invalid choice.\n");
            break;
    }
    }while(CH!=4);

    return 0;
}
