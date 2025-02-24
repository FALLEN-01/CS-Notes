#include <stdio.h>
#define MAX 5

int rear = -1;
int front = -1;

struct priority {
    int item;
    int priority;
} pqueue[MAX];


void sort() {
    struct priority temp;
    int i, j;
    for (i = front; i != rear; i = (i + 1) % MAX) {
        for (j = i + 1; j != (rear + 1) % MAX; j = (j + 1) % MAX) {
            if (pqueue[i].priority > pqueue[j].priority) {
                temp = pqueue[i];
                pqueue[i] = pqueue[j];
                pqueue[j] = temp;
            }
        }
    }
}


void enqueue(int data, int p) {
    if (rear == MAX-1) {
        printf("Overflow\n");
        return;
    } else {
        if (rear == -1 && front == -1) {
            front = rear = 0;
        } else {
            rear++;
        }
        pqueue[rear].item = data;
        pqueue[rear].priority = p;
        sort();
    }
}

void dequeue() {
    if (front == -1 && rear == -1) {
        printf("Underflow\n");
        return;
    } else {
        printf("Dequeued item: %d with priority: %d\n", pqueue[front].item, pqueue[front].priority);
        if (front == rear) {
            front = rear = -1;
        } else {
            front++;
        }
    }
}

void display() {
    if (front == -1 && rear==-1) {
        printf("Queue is empty\n");
    } else {
        printf("Displaying Queue elements...\n");
        for (int i = front; i <= rear; i++) {
            printf("Dequeued item: %d with priority: %d\n", pqueue[i].item, pqueue[i].priority);
        }
        printf("\n");
    }
}


int main() {
    int ch = 0, data, p;
    while (ch != 4) {
        printf("\n1. Enqueue\n2. Dequeue\n3. Display\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                printf("Enter data: ");
                scanf("%d", &data);
                printf("Enter priority: ");
                scanf("%d", &p);
                enqueue(data, p);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exiting...\n");
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}
