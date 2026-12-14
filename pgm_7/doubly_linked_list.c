/*
 * Q7. Write a program to implement Doubly Linked List with primitive operations:
 * (a) Create a doubly linked list.
 * (b) Insert a new node to the left of the node.
 * (c) Delete the node based on a specific value.
 * (d) Display the contents of the list.
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *prev, *next;
} Node;

Node *head = NULL;

Node* create_node(int val) {
    Node *n = (Node*)malloc(sizeof(Node));
    n->data = val;
    n->prev = n->next = NULL;
    return n;
}

void insert_end(int val) {
    Node *n = create_node(val);
    if (!head) { head = n; return; }
    Node *cur = head;
    while (cur->next) cur = cur->next;
    cur->next = n;
    n->prev = cur;
}

void insert_left(int target, int val) {
    Node *cur = head;
    while (cur && cur->data != target) cur = cur->next;
    if (!cur) return;

    Node *n = create_node(val);
    n->next = cur;
    n->prev = cur->prev;
    if (cur->prev) cur->prev->next = n;
    else head = n;
    cur->prev = n;
}

void delete_val(int key) {
    Node *cur = head;
    while (cur && cur->data != key) cur = cur->next;
    if (!cur) return;

    if (cur->prev) cur->prev->next = cur->next;
    else head = cur->next;
    if (cur->next) cur->next->prev = cur->prev;
    free(cur);
}

void display() {
    Node *cur = head;
    while (cur) {
        printf("%d <-> ", cur->data);
        cur = cur->next;
    }
    printf("NULL\n");
}

int main() {
    insert_end(10); insert_end(20); insert_end(30);
    insert_left(20, 15);
    display();
    delete_val(20);
    display();
    return 0;
}
