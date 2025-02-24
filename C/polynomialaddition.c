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

void add(struct Polynomial p1[], int n1, struct Polynomial p2[], int n2){

    struct Polynomial p[20];
    int i,j,k;
    i=j=k=0;
    
    while(i<n1 && j<n2){

        if(p1[i].exp==p2[j].exp){
            p[k].exp = p1[i].exp;
            p[k].coeff = p1[i].coeff + p2[j].coeff;
            i++;
            j++;
            k++;
        }
        else if(p1[i].exp > p2[j].exp){
            p[k].exp = p1[i].exp;
            p[k].coeff = p1[i].coeff;
            i++;
            k++;
        }
        else{
            p[k].coeff = p2[j].coeff;
            p[k].exp = p2[j].exp;
            j++;
            k++;
        }
    }
    while(i<n1){
        p[k].exp = p1[i].exp;
        p[k].coeff = p1[i].exp;
        i++;
        k++;
    }
    while(j<n2){
        p[k].exp = p2[j].exp;
        p[k].coeff = p2[j].coeff;
        j++;
        k++;
    }

    printf("\nThe result of polynomial addition is: ");
    printPoly(p, k);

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
    add(p1, n1, p2, n2);
}
