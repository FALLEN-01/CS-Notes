#include<stdio.h>

void printSP(int S[][3],int R){
    for (int i=0;i<R;i++){
    for(int j=0;j<3;j++){
        printf("%d ", S[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

void printM(int M[][20],int R,int C){
    printf("Matrix is :\n");
    for (int i=0;i<R;i++){
    for(int j=0;j<C;j++){
        printf("%d ", M[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

void printMT(int M[][20],int R,int C){
    for (int i=0;i<C;i++){
    for(int j=0;j<R;j++){
        printf("%d ", M[j][i]);
        }
        printf("\n");
    }
    printf("\n");
}

void inputMatrix(int R, int C, int M[][20]) {
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            printf("Enter element [%d][%d]: ", i, j);
            scanf("%d", &M[i][j]);
        }
    }
}


int SparseMCon(int SP[][3],int M[][20],int R,int C ){
    int K=1;
    SP[0][0]=R;
    SP[0][1]=C;
    for (int i=0;i<R;i++){
    for (int j=0;j<C;j++){
        if (M[i][j]!=0){
            SP[K][0]=i;
            SP[K][1]=j;
            SP[K][2]=M[i][j];
            K++;
        }
    }
    }SP[0][2]=K-1;
    return K;
}

void SparseMT(int SP[][3],int SPT[][3],int K){
    SPT[0][0]=SP[0][1];
    SPT[0][1]=SP[0][0];
    SPT[0][2]=SP[0][2];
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
    printSP(SPT,F);
}

void AddM(int SP[][3],int SPT[][3])
{
    int i=1,j=1,s=1,non=0; 
    int R[20][3];
    R[0][0] = SP[0][0];
    R[0][1] = SP[0][1];
    while((i<=SP[0][2])&&(j<=SPT[0][2])) // There are elements in both matrices
      {
         if(SP[i][0] == SPT[j][0]) //	Same row 
          {
            if(SP[i][1] == SPT[j][1]) //	Same row and col
              {
                R[s][0] = SP[i][0];
                R[s][1] = SP[i][1];
                R[s][2] = SP[i][2] + SPT[j][2];
                s++;
                i++;
                j++;
               }
          }
        
        else if (SP[i][1]<SPT[j][1]) //Col of 1st matrix is smaller
         {
          R[s][0] = SP[i][0];
          R[s][1] = SP[i][1];
          R[s][2] = SP[i][2];
          s++;
          i++;
        }
     else if(SP[i][1]>SPT[j][1]) //Col of 2nd  matrix is smaller
       {
         R[s][0] = SPT[j][0];
         R[s][1] = SPT[j][1];
         R[s][2] = SPT[j][2];
         s++;
         j++;
       }
    else if (SP[i][0]<SPT[j][0]) //Row of 1st matrix is smaller
      {
        R[s][0] = SP[i][0];
        R[s][1] = SP[i][1];
        R[s][2] = SP[i][2];
        s++;
      i++;
    }
    else if(SP[i][0]>SPT[j][0]) //Row of 2nd  matrix is smaller      {
          R[s][0] = SPT[j][0];
          R[s][1] = SPT[j][1];
          R[s][2] = SPT[j][2];
          s++;
          j++;
       }

while(i<=SP[0][2]) //There are remaining elements in 1st matrix
  {
       R[s][0] = SP[i][0];
       R[s][1] = SP[i][1];
       R[s][2] = SP[i][2];
       s++;
       i++;
    }
while(j<=SPT[0][2]) //There are remaining elements in 2nd matrix
   {
     R[s][0] = SPT[j][0];
     R[s][1] = SPT[j][1];
     R[s][2] = SPT[j][2];
     s++;
     j++;
   }
   
R[0][2] = s-1;
non = R[0][2];
printf("Sum of sparse matrix is :");
printSP(R,s);
}


int main(){
    int M[20][20],SP[20][3],SPT[20][3],R,C,K;
    printf("Enter the number of rows and columns: ");
    scanf("%d %d",&R,&C);
    printf("Enter the elements of the matrix:\n");
    inputMatrix(R,C,M);
    printM(M,R,C);
    printf("Converting to Sparse Matrix :\nSparce Matrix :\n");
    K=SparseMCon(SP,M,R,C);
    printSP(SP,K);
    printf("Transpose of Matrix :\n");
    printMT(M,R,C);
    printf("Sparce of Matrix Transpose :\n");
    SparseMT(SP,SPT,K);
    printf("Adding Sparse matrix:\n");
    AddM(SP,SPT);
}