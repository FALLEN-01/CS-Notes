#include <stdio.h>

#define MAX 5
int queue[4], front = -1, rear = -1;

void push(int value) {
    if (rear == MAX - 1) {
        printf("Queue overflow! %d\n", value);
    } else {
        if (front == -1 && rear ==-1) {
            front = 0;rear=0;
        }
        else
        rear++;
        queue[rear] = value;
        printf("%d pushed into the queue.\n", value);
    }
}

void pop() {
    if (front == -1 && rear == -1) {
        printf("Underflow: Queue is empty.\n");
    } else if (front == rear) {
        printf("Deleted element: %d\n", queue[front]);
        front = rear = -1;
    } else {
        printf("Deleted element: %d\n", queue[front]);
        front++;
    }
}

void display() {
    if (front == -1 && rear==-1 ) {
        printf("Queue is empty.\n");
    } else {
        printf("Queue elements are: ");
        for (int i = front; i <= rear; i++) {
            printf("%d ", queue[i]);
        }
        printf("\n");
    }
}

int main() {
    int choice, value;
    while (1) {
        printf("\nQueue Operations:\n");
        printf("1. Enqueue\n2. Dequeue\n3. Display\n4. Exit\n");
        printf("Enter your choice: ");scanf("%d", &choice);
        switch (choice) {
            case 1 : printf("Enter the value to enqueue: ");
                     scanf("%d", &value);push(value);break;
            case 2 : pop();break;
            case 3 : display();break;
            case 4 : printf("Exiting...\n");return 0;
            default: printf("Invalid choice! Please try again.\n");
        }
    }return 0;
}
