/*
 * 3(a). Write a program to simulate the working of a queue of integers
 * using an array. Provide the following operations:
 * (a) Insert
 * (b) Delete
 * (c) Display
 * Print appropriate messages for queue empty and queue overflow conditions.
 */

#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

void insert_q(int val) {
    if (rear == MAX - 1) {
        printf("Queue overflow\n");
        return;
    }
    if (front == -1) front = 0;
    queue[++rear] = val;
}

void delete_q() {
    if (front == -1 || front > rear) {
        printf("Queue empty\n");
        return;
    }
    printf("Deleted: %d\n", queue[front++]);
    if (front > rear) front = rear = -1;
}

void display_q() {
    if (front == -1) {
        printf("Queue empty\n");
        return;
    }
    printf("Queue: ");
    for (int i = front; i <= rear; i++)
        printf("%d ", queue[i]);
    printf("\n");
}

int main() {
    insert_q(10);
    insert_q(20);
    insert_q(30);
    display_q();
    delete_q();
    display_q();
    return 0;
}
