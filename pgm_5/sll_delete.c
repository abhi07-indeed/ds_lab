/*
 * 5. Write a program to implement Singly Linked List with following operations:
 * (a) Create a linked list.
 * (b) Deletion of the first element, specified element and last element in the list.
 * (c) Display the contents of the linked list.
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *head = NULL;

void insert_end(int val) {
    Node *n = (Node*)malloc(sizeof(Node));
    n->data = val;
    n->next = NULL;
    if (!head) { head = n; return; }
    Node *cur = head;
    while (cur->next) cur = cur->next;
    cur->next = n;
}

void delete_first() {
    if (!head) return;
    Node *temp = head;
    head = head->next;
    free(temp);
}

void delete_last() {
    if (!head) return;
    if (!head->next) { free(head); head = NULL; return; }
    Node *cur = head;
    while (cur->next->next) cur = cur->next;
    free(cur->next);
    cur->next = NULL;
}

void delete_val(int key) {
    if (!head) return;
    if (head->data == key) { delete_first(); return; }
    Node *cur = head;
    while (cur->next && cur->next->data != key) cur = cur->next;
    if (!cur->next) return;
    Node *temp = cur->next;
    cur->next = temp->next;
    free(temp);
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
    insert_end(10); insert_end(20); insert_end(30); insert_end(40); insert_end(50);
    display();
    delete_first();
    delete_val(30);
    delete_last();
    display();
    return 0;
}
