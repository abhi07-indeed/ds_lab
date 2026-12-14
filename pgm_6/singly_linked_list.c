/*
 * 6(a). Write a program to implement Singly Linked List with following operations:
 * Sort the linked list, Reverse the linked list, Concatenation of two linked lists.
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *list1 = NULL, *list2 = NULL;

Node* insert_end(Node *head, int val) {
    Node *n = (Node*)malloc(sizeof(Node));
    n->data = val;
    n->next = NULL;
    if (!head) return n;
    Node *cur = head;
    while (cur->next) cur = cur->next;
    cur->next = n;
    return head;
}

void sort_list(Node *head) {
    for (Node *i = head; i; i = i->next) {
        for (Node *j = i->next; j; j = j->next) {
            if (i->data > j->data) {
                int t = i->data;
                i->data = j->data;
                j->data = t;
            }
        }
    }
}

Node* reverse_list(Node *head) {
    Node *prev = NULL, *cur = head, *next = NULL;
    while (cur) {
        next = cur->next;
        cur->next = prev;
        prev = cur;
        cur = next;
    }
    return prev;
}

Node* concat_lists(Node *h1, Node *h2) {
    if (!h1) return h2;
    Node *cur = h1;
    while (cur->next) cur = cur->next;
    cur->next = h2;
    return h1;
}

void display(Node *head) {
    while (head) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int main() {
    list1 = insert_end(list1, 30); list1 = insert_end(list1, 10); list1 = insert_end(list1, 20);
    list2 = insert_end(list2, 50); list2 = insert_end(list2, 40);

    sort_list(list1);
    printf("Sorted list1: "); display(list1);

    list1 = reverse_list(list1);
    printf("Reversed list1: "); display(list1);

    list1 = concat_lists(list1, list2);
    printf("Concatenated: "); display(list1);
    return 0;
}
