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

void custdel(int m, int n) {
    Node *next = head;
    Node *prev = NULL;
    int count;

    while (next != NULL) {
        for (count = 0; count < m && next != NULL; count++) {
            prev = next;
            next = next->next;
        }

        for (count = 0; count < n && next != NULL; count++) {
            Node *temp = next;
            next = next->next;
            free(temp);
        }

        if (prev != NULL) {
            prev->next = next;
        }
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
    insert(90);
    insert(100);

    display();

    custdel(3,4);

    display();

    return 0;
}
