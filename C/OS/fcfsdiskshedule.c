#include <math.h>
#include <stdio.h>
#include <stdlib.h>
int main() {
    int queue[100], n, head, seek = 0, diff;
    float avg;

    printf("*** FCFS Disk Scheduling Algorithm ***\n");
    printf("Enter the size of Queue: ");
    scanf("%d", &n);
    n++;

    printf("Enter the Queue: ");
    for (int i = 1; i < n; i++) {
        scanf("%d", &queue[i]);
    }

    printf("Enter the initial head position: ");
    scanf("%d", &head);

    queue[0] = head;
    printf("\n");

    for (int j = 0; j < n - 1; j++) {
        diff = abs(queue[j + 1] - queue[j]);
        seek += diff;
        printf("Move from %d to %d with Seek %d\n", queue[j], queue[j + 1], diff);
    }

    printf("\nTotal Seek Time is %d\n", seek);
    avg = (float)seek / (float)(n-1);
    printf("Average Seek Time is %f\n", avg);

    return 0;
}
