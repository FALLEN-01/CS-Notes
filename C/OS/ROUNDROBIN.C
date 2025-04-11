#include<stdio.h>

struct Proc
{
    int id, at, bt, r_bt;
    int ct, tat, wt;
};

int main()
{
    int i, n;
    float awt = 0, atat = 0;
    int timeline[100];
    int len=1;
    timeline[0] = 0;

    printf("Enter the number of processes: ");
    scanf("%d", &n);

    struct Proc p[n];
    printf("Enter the arrival time and burst time for each process:\n");
    for(i = 0; i < n; i++)
    {
        printf("Process P%d: ", i + 1);
        scanf("%d%d", &p[i].at, &p[i].bt);
        p[i].id = i + 1;
        p[i].r_bt = p[i].bt;
    }

    int time_q;
    printf("Enter the time slice: ");
    scanf("%d", &time_q);
    int ct = 0;
    printf("\nGantt Chart:\n");

    int flag = 1;
    while(flag)
    {
        flag = 0;
        for(i = 0; i < n; i++)
        {
            if(p[i].r_bt > 0)
            {
                flag = 1;
                if(p[i].r_bt > time_q)
                {
                    ct += time_q;
                    p[i].r_bt -= time_q;
                }
                else
                {
                    ct += p[i].r_bt;
                    p[i].r_bt = 0;
                    p[i].ct = ct;
                }
                printf("| P%d\t", p[i].id);
                timeline[len++] = ct;
            }
        }
    }
    printf("|\n");
    for(int i=0;i<len;i++){
        printf("%d\t", timeline[i]);
    }

    printf("\n\n---------------------------------------------------------\n");
	printf("|Process\t|AT\t|BT\t|CT\t|TAT\t|WT\t|\n");
	printf("---------------------------------------------------------\n");

	for (int i = 0; i < n; i++) {
        p[i].tat = p[i].ct - p[i].at;
        p[i].wt = p[i].tat - p[i].bt;
		printf("|P%d\t\t|%d\t|%d\t|%d\t|%d\t|%d\t|\n", p[i].id, p[i].at, p[i].bt, p[i].ct, p[i].tat, p[i].wt);
        awt += p[i].wt;
        atat += p[i].tat;
	}
	printf("---------------------------------------------------------\n");
	printf("\nAverage Turnaround Time: %.2f\n", atat / n);
	printf("Average Waiting Time: %.2f\n", awt / n);

}