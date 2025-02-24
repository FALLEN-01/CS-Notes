#include <stdio.h>
#define MAX 5

int deque[MAX];
int front = -1, rear = -1;

void insertFront(int data) {
    if ((front == 0 && rear == MAX - 1) || (front == rear + 1)) {
        printf("Deque Overflow\n");
    } else {
        if (front == -1 && rear == -1) {
            front = rear = 0;
        } else {
            front = (front - 1 + MAX) % MAX;
        }
        deque[front] = data;
    }
}

void insertRear(int data) {
    if ((front == 0 && rear == MAX - 1) || (front == rear + 1)) {
        printf("Deque Overflow\n");
    } else {
        if (front == -1 && rear == -1) {
            front = rear = 0;
        } else {
            rear = (rear + 1) % MAX;
        }
        deque[rear] = data;
    }
}

void deleteFront() {
    if (front == -1 && rear == -1) {
        printf("Deque Underflow\n");
    } else {
        printf("Deleted from front: %d\n", deque[front]);
        if (front == rear) {
            front = rear = -1; // Deque is now empty
        } else {
            front = (front + 1) % MAX;
        }
    }
}

void deleteRear() {
    if (front == -1 && rear == -1) {
        printf("Deque Underflow\n");
    } else {
        printf("Deleted from rear: %d\n", deque[rear]);
        if (front == rear) {
            front = rear = -1; // Deque is now empty
        } else {
            rear = (rear - 1 + MAX) % MAX;
        }
    }
}

void display() {
    if (front == -1 && rear == -1) {
        printf("Deque is empty\n");
    } else {
        printf("Elements in the deque: ");
        int i = front;
        while (1) {
            printf("%d ", deque[i]);
            if (i == rear) break;
            i = (i + 1) % MAX;
        }
        printf("\n");
    }
}

int main() {
    int choice, data, ch;

    do {
        printf("\n1. Input Restricted Queue\n2. Output Restricted Queue\n3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: // Input Restricted Queue
                do {
                    printf("\n1. Insert at Front\n2. Delete from Front\n3. Delete from Rear\n4. Display\n5. Exit\n");
                    printf("Enter your choice: ");
                    scanf("%d", &ch);
                    switch (ch) {
                        case 1:
                            printf("Enter data to insert at front: ");
                            scanf("%d", &data);
                            insertFront(data);
                            break;
                        case 2:
                            deleteFront();
                            break;
                        case 3:
                            deleteRear();  // Only allowed in Input Restricted Queue
                            break;
                        case 4:
                            display();
                            break;
                        case 5:
                            break; 
                        default:
                            printf("Invalid choice\n");
                    }
                } while (ch != 5);
                break;

            case 2: // Output Restricted Queue
                do {
                    printf("\n1. Insert at Rear\n2. Insert at Front\n3. Delete from Front\n4. Display\n5. Exit\n");
                    printf("Enter your choice: ");
                    scanf("%d", &ch);
                    switch (ch) {
                        case 1:
                            printf("Enter data to insert at rear: ");
                            scanf("%d", &data);
                            insertRear(data);
                            break;
                        case 2:
                            printf("Enter data to insert at front: ");
                            scanf("%d", &data);
                            insertFront(data);
                            break;
                        case 3:
                            deleteFront();
                            break;
                        case 4:
                            display();
                            break;
                        case 5:
                            break;
                        default:
                            printf("Invalid choice\n");
                    }
                } while (ch != 5);
                break;

            case 3:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice\n");
        }
    } while (choice != 3);

    return 0;
}