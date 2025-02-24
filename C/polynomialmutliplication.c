#include<stdio.h>

struct Polynomial{
    int coeff;
    int exp;
};



void input(struct Polynomial p1[], int n1, struct Polynomial p2[], int n2){

    printf("Enter the terms of the first polynomial: ");
    for(int i=0;i<n1;i++){
        scanf("%d %d", &p1[i].coeff, &p1[i].exp);
    }

    printf("Enter the terms of the second polynomial: ");
    for(int i=0;i<n2;i++){
        scanf("%d %d", &p2[i].coeff, &p2[i].exp);
    }

    printf("The first polynomial: ");
    printPoly(p1, n1);
    printf("\nThe second polynomial: ");
    printPoly(p2, n2);
}

void mult(struct Polynomial p1[], int n1, struct Polynomial p2[], int n2){

    struct Polynomial p[n1*n2];
    struct Polynomial res[n1*n2];
    int k=0, ctr=0;

    for(int i=0;i<n1;i++){
        for(int j=0;j<n2;j++, k++){
            p[k].coeff = p1[i].coeff * p2[j].coeff;
            p[k].exp = p1[i].exp + p2[j].exp;
        }
    }
    
    for(int i=0;i<k;i++){

        if(p[i].coeff!=0){

            res[ctr].coeff = p[i].coeff;
            res[ctr].exp = p[i].exp;

            p[i].coeff = 0;
            p[i].exp = 0;

            ctr++;

            for(int j=0;j<k;j++){

                if((res[ctr-1].exp == p[j].exp) && p[j].coeff!=0){
                    res[ctr-1].coeff+=p[j].coeff;
                    p[j].coeff = 0;
                    p[j].exp = 0;
                }
            }
        }
    }

    printf("\nThe polynomial res: ");
    printPoly(res, ctr);
    printf("\n");

}

void printPoly(struct Polynomial p[], int n){

    for(int i=0;i<n;i++){
        if(i==n-1)
        printf("%dx^%d", p[i].coeff, p[i].exp);
        else printf("%dx^%d+", p[i].coeff, p[i].exp);
    }
}

int main(){

    int n1, n2;
    struct Polynomial p1[10], p2[10];
    printf("Enter the number of terms of the first polynomial: ");
    scanf("%d", &n1);
    printf("Enter the number of terms of the second polynomial: ");
    scanf("%d", &n2);
    input(p1, n1, p2, n2);
    mult(p1, n1, p2, n2);
    
}