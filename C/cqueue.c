#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = -1;
int rear = -1;
int item;

void enqueue() {
    if ((rear + 1) % MAX == front) {
        printf("Queue overflow\n");
    } else {
        printf("Enter the item to be inserted into the queue: ");
        scanf("%d", &item);
        if (front == -1 && rear == -1) {
            front = 0;
            rear = 0;
        } else {
            rear = (rear + 1) % MAX;
        }
        queue[rear] = item;
        printf("Inserted %d\n", item);
    }
}

void dequeue() {
    if (front == -1) {
        printf("Queue underflow\n");
    } else {
        item = queue[front];
        if (front == rear) {
            front = -1;
            rear = -1;
        } else {
            front = (front + 1) % MAX;
        }
        printf("%d element was deleted\n", item);
    }
}

void display() {
    if (front == -1) {
        printf("Empty queue\n");
    } 
    else{
        printf("Queue elements are: ");
        int i = front;
        while (1) {
            printf(" %d ", queue[i]);
            if (i == rear) break;
            i = (i + 1) % MAX;
        }
        printf("\n");
    }
}

int main() {
    int ch = 0;
    while (ch != 4) {
        printf("Menu\n1.Enqueue\n2.Dequeue\n3.Display\n4.Exit\nEnter Choice : ");
        scanf("%d", &ch);

        switch (ch) {
            case 1 : enqueue();break;
            case 2 : dequeue();break;
            case 3 : display();break;
            case 4 : printf("Exiting\n");break;
            default : printf("Invalid choice\n");
        }
    }
    return 0;
}

