#include<stdio.h>
#include<stdlib.h>

typedef struct node {
    int data;
    struct node *next;
} Node;

Node *head = NULL;

Node *createnode(int data) {
    Node *newnode = (Node *)malloc(sizeof(Node));
    newnode->data = data;
    newnode->next = NULL;
    return newnode;
}

void insert(int data) {
    Node *newnode = createnode(data);
    if(head == NULL) {
        head = newnode;
    } else {
        Node *temp = head;
        while(temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newnode;
    }
}

void display() {
    Node *temp = head;
    while(temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

void adswap() {
    if (head == NULL || head->next == NULL) {
        return;
    }

    Node *prev = NULL;
    Node *current = head;
    head = current->next;

    while (current != NULL && current->next != NULL) {
        Node *next = current->next;
        current->next = next->next;
        next->next = current;

        if (prev != NULL) {
            prev->next = next;
        }

        prev = current;
        current = current->next;
    }
}

int main() {
    insert(10);
    insert(20);
    insert(30);
    insert(40);
    insert(50);
    insert(60);
    insert(70);
    insert(80);
    insert(55);
    insert(90);
    insert(100);

    display();

    adswap();

    display();

    return 0;
}
