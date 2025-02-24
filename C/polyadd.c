#include <stdio.h>
#include <stdlib.h>

typedef struct poly {
    int coeff;
    int expo;
} poly;

void sortpoly(poly *p, int lim) {
    poly t;
    for (int i = 0; i < lim; i++) {
        for (int j = 0; j < lim - i - 1; j++) {
            if (p[j].expo < p[j + 1].expo) {
                t = p[j + 1];
                p[j + 1] = p[j];
                p[j] = t;
            }
        }
    }
}

void inputpoly(poly *p, int lim) {
    for (int i = 0; i < lim; i++) {
        scanf("%d %d", &p[i].coeff, &p[i].expo);
    }
}

void printpoly(poly *p, int lim) {
    for (int i = 0; i < lim; i++) {
        if (i != (lim - 1))
            printf("%dX^%d + ", p[i].coeff, p[i].expo);
        else
            printf("%dX^%d", p[i].coeff, p[i].expo);
    }
    printf("\n");
}

int addpoly(poly *p1, int m, poly *p2, int n, poly *res) {
    int i = 0, j = 0, k = 0;
    while (i < m && j < n) {
        if (p1[i].expo > p2[j].expo) {
            res[k] = p1[i];
            i++, k++;
        } else if (p1[i].expo < p2[j].expo) {
            res[k] = p2[j];
            j++, k++;
        } else {
            res[k].expo = p1[i].expo;
            res[k].coeff = p1[i].coeff + p2[j].coeff;
            i++, j++, k++;
        }
    }
    while (i < m) {
        res[k] = p1[i];
        i++, k++;
    }
    while (j < n) {
        res[k] = p2[j];
        j++, k++;
    }
    return k;
}

int main() {
    poly p1[100], p2[100], res[200];
    int n, m, k;
    scanf("%d", &m);
    inputpoly(p1, m);
    scanf("%d", &n);
    inputpoly(p2, n);
    sortpoly(p1, m);
    printpoly(p1, m);
    sortpoly(p2, n);
    printpoly(p2, n);
    k = addpoly(p1, m, p2, n, res);
    printpoly(res, k);
    return 0;
}
