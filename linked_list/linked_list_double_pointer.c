#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *prev;
    struct Node *next;
};

struct Node *head = NULL, *tail = NULL;
//i beg
void insertAtBeg(int data) {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->prev = NULL;
    newNode->next = head;

    if(head == NULL)
        tail = newNode;
    else
        head->prev = newNode;

    head = newNode;
}

// i end
void insertAtEnd(int data){
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    newNode->prev = tail;

    if(tail == NULL)
        head = newNode;
    else
        tail->next = newNode;

    tail = newNode;
}

// Display normal forward
void displayForwardNormal() {
    struct Node *temp = head;
    if(head == NULL) {
        printf("List is empty\n");
        return;
    }
    while(temp != NULL) {
        printf("%d->", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// Display normal backward
void displayBackwardNormal() {
    struct Node *temp = tail;
    if(tail == NULL) {
        printf("List is empty\n");
        return;
    }
    while(temp != NULL) {
        printf("%d->", temp->data);
        temp = temp->prev;
    }
    printf("NULL\n");
}

// Make circular doubly linked list
void makeCircular() {
    if(head == NULL) {
        printf("List is empty\n");
        return;
    }
    head->prev = tail;
    tail->next = head;
}

// Display circular forward
void displayForwardCircular() {
    if(head == NULL) {
        printf("List is empty\n");
        return;
    }
    struct Node *temp = head;
    do {
        printf("%d->", temp->data);
        temp = temp->next;
    } while(temp != head);
    printf("HEAD\n");
}

// Display circular backward
void displayBackwardCircular() {
    if(tail == NULL) {
        printf("List is empty\n");
        return;
    }
    struct Node *temp = tail;
    do {
        printf("%d->", temp->data);
        temp = temp->prev;
    } while(temp != tail);
    printf("TAIL\n");
}

// Del at beg
void deleteAtBeg() {
    if(head == NULL) {
        printf("List is empty\n");
        return;
    }
    struct Node *temp = head;
    head = head->next;
    if(head == NULL)
        tail = NULL;
    else
        head->prev = NULL;
    free(temp);
}

// Del at end
void deleteAtEnd() {
    if(tail == NULL) {
        printf("List is empty\n");
        return;
    }
    struct Node *temp = tail;
    tail = tail->prev;
    if(tail == NULL)
        head = NULL;
    else
        tail->next = NULL;
    free(temp);
}

// MAIN
int main() {
    insertAtBeg(10);
    insertAtEnd(20);
    insertAtEnd(30);
    displayForwardNormal();

    displayBackwardNormal();

    makeCircular();

    displayForwardCircular();

    displayBackwardCircular();

    return 0;
}

