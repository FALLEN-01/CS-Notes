Program

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <limits.h>

typedef struct Proc {
    int id, at, bt, ct, tat, wt;
    bool completed;
} Proc;

int findShortestJob(Proc *proc, int n, int ct) {
    int small = INT_MAX, index = -1;
    for (int i = 0; i < n; i++) {
        if (proc[i].at <= ct && !proc[i].completed) {
            if (proc[i].bt < small) {
                small = proc[i].bt;
                index = i;
            }
        }
    }
    proc[index].completed = true;
    return index;
}

int main() {
    int n, k = 0;
    printf("Enter the number of processes: ");
    scanf("%d", &n);

    Proc *p_array = (Proc *)malloc(sizeof(Proc) * n);
    float awt = 0, atat = 0;

    printf("Enter the arrival time and burst time for each process:\n");
    for (int i = 0; i < n; i++) {
        printf("Process P%d: ", i + 1);
        p_array[i].id = i + 1;
        scanf("%d%d", &p_array[i].at, &p_array[i].bt);
        p_array[i].completed = false;
    }

    printf("\nGantt Chart:\n");
    printf("---------------------------------------------------------\n");

    int *ct = (int *)malloc(sizeof(int) * n);
    for (int i = 0; i < n; i++) {
        int index = findShortestJob(p_array, n, k);
        k += p_array[index].bt;
        printf("| P%d ", p_array[index].id);
        p_array[index].ct = k;
        ct[i] = k;
    }
    printf("|\n---------------------------------------------------------\n");

    printf("0\t");
    for (int i = 0; i < n; i++) {
        printf("%d\t", ct[i]);
        p_array[i].tat = p_array[i].ct - p_array[i].at;
        p_array[i].wt = p_array[i].tat - p_array[i].bt;
        atat += p_array[i].tat;
        awt += p_array[i].wt;
    }

    printf("\n\n---------------------------------------------------------\n");
    printf("| Process | AT  | BT  | CT  | TAT | WT  |\n");
    printf("---------------------------------------------------------\n");
    for (int i = 0; i < n; i++) {
        printf("| P%-7d| %-3d | %-3d | %-3d | %-3d | %-3d |\n",
               p_array[i].id, p_array[i].at, p_array[i].bt,
               p_array[i].ct, p_array[i].tat, p_array[i].wt);
    }
    printf("---------------------------------------------------------\n");

    printf("\nAverage Turnaround Time: %.2f\n", atat / n);
    printf("Average Waiting Time: %.2f\n", awt / n);

    free(ct);
    free(p_array);
}
