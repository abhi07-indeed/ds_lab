/*
 * 4. Write a program to implement Singly Linked List with following operations:
 * (a) Create a linked list.
 * (b) Insertion of a node at first position, at any position and at end of list.
 * (c) Display the contents of the linked list.
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *head = NULL;

Node* create_node(int val) {
    Node *n = (Node*)malloc(sizeof(Node));
    n->data = val;
    n->next = NULL;
    return n;
}

void insert_first(int val) {
    Node *n = create_node(val);
    n->next = head;
    head = n;
}

void insert_end(int val) {
    Node *n = create_node(val);
    if (!head) {
        head = n;
        return;
    }
    Node *cur = head;
    while (cur->next) cur = cur->next;
    cur->next = n;
}

void insert_pos(int val, int pos) {
    if (pos == 1) {
        insert_first(val);
        return;
    }
    Node *cur = head;
    for (int i = 1; i < pos - 1 && cur; i++)
        cur = cur->next;
    if (!cur) return;
    Node *n = create_node(val);
    n->next = cur->next;
    cur->next = n;
}

void display() {
    Node *cur = head;
    while (cur) {
        printf("%d -> ", cur->data);
        cur = cur->next;
    }
    printf("NULL\n");
}

int main() {
    insert_end(10);
    insert_end(30);
    insert_first(5);
    insert_pos(20, 3);
    display();
    return 0;
}
