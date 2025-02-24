#include<stdio.h>
#include<stdlib.h>

typedef struct Node{
    int data;
    struct Node* lchild;
    struct Node* rchild;
} Node;

Node* root = NULL;


Node* createNode(int val){
    Node* node = (Node*) malloc(sizeof(Node));
    node->data = val;
    node->lchild = NULL;
    node->rchild = NULL;
    return node;
}

void insertNode(Node** currentPtr, Node* node){
    
    Node* current = *currentPtr;
    if(current==NULL){
        *currentPtr = node;
        return;
    }
    if(node->data > current->data)
        insertNode(&current->rchild, node);
    else
        insertNode(&current->lchild, node);
}


void preOrderTraversal(Node* start){ //3

    if(start!=NULL){
        printf("%d ", start->data);
        preOrderTraversal(start->lchild);
        preOrderTraversal(start->rchild);
    }
}

void inOrderTraversal(Node* start){ //2

    if(start!=NULL){
        inOrderTraversal(start->lchild);
        printf("%d ", start->data);
        inOrderTraversal(start->rchild);
    }
}

void postOrderTraversal(Node* start){ //1

    if(start!=NULL){
        postOrderTraversal(start->lchild);
        postOrderTraversal(start->rchild);
        printf("%d ", start->data);
    }
}



int main(){

    int val=0,x =0;
    char ch;
    printf("Menu:\n1.Insertion\n2.Traversal\n a. Pre-Order Traversal\n b. In-Order Traversal\n c. Post-Order Traversal\n3.Exit\n");
    do{
        printf("\nEnter the choice: ");
        scanf("%d", &val);
        switch(val){
            case 1: printf("Enter the element to be inserted: ");
                    scanf("%d", &x);
                    insertNode(&root, createNode(x));
                    break;
            case 2: printf("Enter the choice of traversal: ");
                    scanf(" %c", &ch);
                    if(ch=='a') preOrderTraversal(root);
                    else if(ch=='b') inOrderTraversal(root);
                    else if(ch=='c') postOrderTraversal(root);
                    else printf("Enter a valid choice of traversal");
                    printf("\n");
                    break;
            case 4: printf("Exiting\n");
                    break;
            default: printf("Invalid input\n");
        }
    }while(val!=3);
}