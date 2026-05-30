#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *top = NULL;


void push(int data) {
    struct node *newnode = malloc(sizeof(struct node));
    
    if (newnode == NULL) {
        printf("Memory allocation failed\n");
        return;
    }

    newnode->data = data;
    newnode->next = top;
    top = newnode;
}


void display() {
    struct node *temp = top;

    if (temp == NULL) {
        printf("Stack is empty\n");
        return;
    }

    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
}

int main() {
    int n, data;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &data);
        push(data);
    }

    display();
    return 0;
}

