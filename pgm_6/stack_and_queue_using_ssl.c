/*
 * 6(b). Write a program to implement Singly Linked List to simulate
 * Stack & Queue operations.
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *top = NULL;
Node *front = NULL, *rear = NULL;

void push(int val) {
    Node *n = (Node*)malloc(sizeof(Node));
    n->data = val;
    n->next = top;
    top = n;
}

void pop() {
    if (!top) { printf("Stack underflow\n"); return; }
    Node *temp = top;
    printf("Popped: %d\n", temp->data);
    top = top->next;
    free(temp);
}

void enqueue(int val) {
    Node *n = (Node*)malloc(sizeof(Node));
    n->data = val;
    n->next = NULL;
    if (!rear) { front = rear = n; return; }
    rear->next = n;
    rear = n;
}

void dequeue() {
    if (!front) { printf("Queue empty\n"); return; }
    Node *temp = front;
    printf("Dequeued: %d\n", temp->data);
    front = front->next;
    if (!front) rear = NULL;
    free(temp);
}

void display(Node *head) {
    while (head) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int main() {
    push(10); push(20); push(30);
    printf("Stack: "); display(top);
    pop();

    enqueue(100); enqueue(200); enqueue(300);
    printf("Queue: "); display(front);
    dequeue();
    return 0;
}
