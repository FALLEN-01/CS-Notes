Program : 

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <limits.h>

typedef struct Proc {
    int id, at, bt, priority;
    int ct, tat, wt;
    bool completed;
} Proc;

int nextPriorityJob(Proc *proc, int n, int ct) {
    int priority = INT_MAX, index = -1;
    for (int i = 0; i < n; i++) {
        if (proc[i].at <= ct && !proc[i].completed) {
            if (proc[i].priority < priority) {
                priority = proc[i].priority;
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
    int *ct = (int *)malloc(sizeof(int) * n);
    float awt = 0, atat = 0;

    printf("Enter the arrival time, burst time and priority for each process:\n");
    for (int i = 0; i < n; i++) {
        printf("Process P%d: ", i + 1);
        p_array[i].id = i + 1;
        scanf("%d%d%d", &p_array[i].at, &p_array[i].bt, &p_array[i].priority);
        p_array[i].completed = false;
    }

    printf("\nGantt Chart:\n");
    for (int i = 0; i < n; i++) {
        int index = nextPriorityJob(p_array, n, k);
        k += p_array[index].bt;
        printf("| P%d\t", p_array[index].id);
        p_array[index].ct = k;
        ct[i] = k;
    }
    
    printf("|\n0\t");
    for (int i = 0; i < n; i++) {
        printf("%d\t", ct[i]);
        p_array[i].tat = p_array[i].ct - p_array[i].at;
        p_array[i].wt = p_array[i].tat - p_array[i].bt;
        atat += p_array[i].tat;
        awt += p_array[i].wt;
    }

    printf("\n\n-------------------------------------------------------------------------\n");
    printf("|Process\t|AT\t|BT\t|Priority\t|CT\t|TAT\t|WT\t|\n");
    printf("-------------------------------------------------------------------------\n");

    for (int i = 0; i < n; i++) {
        printf("|P%d\t\t|%d\t|%d\t|%d\t\t|%d\t|%d\t|%d\t|\n",
               p_array[i].id, p_array[i].at, p_array[i].bt, p_array[i].priority,
               p_array[i].ct, p_array[i].tat, p_array[i].wt);
    }

    printf("-------------------------------------------------------------------------\n");
    printf("\nAverage Turnaround Time: %.2f\n", atat / n);
    printf("Average Waiting Time: %.2f\n", awt / n);

    free(p_array);
    free(ct);
}
