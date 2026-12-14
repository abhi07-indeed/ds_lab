/*
 * 3(b). Write a program to simulate the working of a circular queue of
 * integers using an array. Provide Insert, Delete & Display operations.
 * Print appropriate messages for queue empty and queue overflow conditions.
 */

#include <stdio.h>
#define MAX 5

int cq[MAX];
int front = -1, rear = -1;

void insert_cq(int val) {
    if ((rear + 1) % MAX == front) {
        printf("Circular queue overflow\n");
        return;
    }
    if (front == -1) front = 0;
    rear = (rear + 1) % MAX;
    cq[rear] = val;
}

void delete_cq() {
    if (front == -1) {
        printf("Circular queue empty\n");
        return;
    }
    printf("Deleted: %d\n", cq[front]);
    if (front == rear) front = rear = -1;
    else front = (front + 1) % MAX;
}

void display_cq() {
    if (front == -1) {
        printf("Circular queue empty\n");
        return;
    }
    printf("Circular Queue: ");
    int i = front;
    while (i != rear) {
        printf("%d ", cq[i]);
        i = (i + 1) % MAX;
    }
    printf("%d\n", cq[rear]);
}

int main() {
    insert_cq(10);
    insert_cq(20);
    insert_cq(30);
    display_cq();
    delete_cq();
    insert_cq(40);
    display_cq();
    return 0;
}
