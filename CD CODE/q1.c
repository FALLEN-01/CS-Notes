#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

struct node {
    int id;
    char name[100];
    struct node* link;
};

struct node* head = NULL;
int index_counter = 1;

struct node* create_node(int id, char name[]) {
    struct node* new_node = (struct node*)malloc(sizeof(struct node));
    new_node->id = id;
    strcpy(new_node->name, name);
    new_node->link = NULL;
    return new_node;
}

int get_id(char name[]) {
    struct node* temp = head;
    while (temp != NULL) {
        if (strcmp(temp->name, name) == 0)
            return temp->id;
        temp = temp->link;
    }
    return 0;
}

void insert_node(int id, char name[]) {
    struct node* new_node = create_node(id, name);
    if (head == NULL)
        head = new_node;
    else {
        struct node* temp = head;
        while (temp->link != NULL)
            temp = temp->link;
        temp->link = new_node;
    }
}

int is_keyword(char str[]) {
    const char *keywords[] = {"int", "float", "if", "else", "return"};
    for (int i = 0; i < 5; i++)
        if (strcmp(str, keywords[i]) == 0)
            return 1;
    return 0;
}

void tokenize_source_program(char source[]) {
    char buffer[100];
    int j = 0;
    for (int i = 0; source[i] != '\0'; i++) {
        char ch = source[i];
        if (ch == ' ' || ch == '\n' || ch == '\t')
            continue;
        if (strchr("+-*/=,;()", ch)) {
            printf("<%c> ", ch);
            continue;
        }
        if (isalnum(ch)) {
            j = 0;
            buffer[j++] = ch;
            while (isalnum(source[i + 1]))
                buffer[j++] = source[++i];
            buffer[j] = '\0';
            if (isdigit(buffer[0]))
                printf("<number, %s> ", buffer);
            else if (is_keyword(buffer))
                printf("<%s> ", buffer);
            else {
                int existing_id = get_id(buffer);
                if (existing_id)
                    printf("<id, %d> ", existing_id);
                else {
                    insert_node(index_counter, buffer);
                    printf("<id, %d> ", index_counter++);
                }
            }
        }
    }
    printf("\n");
}

void display_symbol_table() {
    struct node* temp = head;
    printf("\n--- Symbol Table ---\n");
    while (temp != NULL) {
        printf("Index: %d, Symbol: %s\n", temp->id, temp->name);
        temp = temp->link;
    }
}

int main() {
    char source_program[100];
    printf("Enter source code:\n");
    fgets(source_program, sizeof(source_program), stdin);
    printf("\nOutput Tokens:\n");
    tokenize_source_program(source_program);
    display_symbol_table();
    return 0;
}
