Program 

#include <stdio.h>
#include <stdlib.h>

typedef struct Proc {
    int id, at, bt, tat, ct, wt;
} Proc;

int main() {
    int n, k = 0;
    Proc temp;
    float total_tat = 0, total_wt = 0;

    printf("Enter the number of processes: ");
    scanf("%d", &n);

    Proc *p_array = (Proc *)malloc(sizeof(Proc) * n);

    printf("Enter the arrival time and burst time for each process:\n");
    for (int i = 0; i < n; i++) {
        printf("Process P%d: ", i + 1);
        p_array[i].id = i + 1;
        scanf("%d%d", &p_array[i].at, &p_array[i].bt);
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (p_array[j].at > p_array[j + 1].at) {
                temp = p_array[j];
                p_array[j] = p_array[j + 1];
                p_array[j + 1] = temp;
            }
        }
    }

    printf("\nGantt Chart:\n");
    for (int i = 0; i < n; i++) {
        printf("| P%d\t", p_array[i].id);
    }
    printf("|\n");

    for (int i = 0; i < n; i++) {
        if (k < p_array[i].at) {
            k = p_array[i].at;
        }
        printf("%d\t", k);
        p_array[i].ct = k + p_array[i].bt;
        p_array[i].tat = p_array[i].ct - p_array[i].at;
        p_array[i].wt = p_array[i].tat - p_array[i].bt;
        total_tat += p_array[i].tat;
        total_wt += p_array[i].wt;
        k = p_array[i].ct;
    }
    printf("%d\n\n", k);

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (p_array[j].id > p_array[j + 1].id) {
                temp = p_array[j];
                p_array[j] = p_array[j + 1];
                p_array[j + 1] = temp;
            }
        }
    }

    printf("---------------------------------------------------------\n");
    printf("|Process\t|AT\t|BT\t|CT\t|TAT\t|WT\t|\n");
    printf("---------------------------------------------------------\n");

    for (int i = 0; i < n; i++) {
        printf("|P%d\t\t|%d\t|%d\t|%d\t|%d\t|%d\t|\n",
               p_array[i].id, p_array[i].at, p_array[i].bt,
               p_array[i].ct, p_array[i].tat, p_array[i].wt);
    }

    printf("---------------------------------------------------------\n");
    printf("\nAverage Turnaround Time: %.2f\n", total_tat / n);
    printf("Average Waiting Time: %.2f\n", total_wt / n);

    free(p_array);
    return 0;
}
