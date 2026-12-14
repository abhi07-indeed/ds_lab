/*
 * Q9. Graphs
 * (a) Write a program to traverse a graph using Breadth-First-Search.
 */

#include <stdio.h>
#include <stdlib.h>

// simple queue
#define MAX 20

int queue[MAX];
int front = -1, rear = -1;

void enqueue(int val) {
    if (rear == MAX - 1) return;

    if (front == -1) front = 0;
    queue[++rear] = val;
}

int dequeue() {
    if (front == -1 && rear == -1) return -1;

    int val = queue[front];

    if (front == rear) {
        front = rear = -1;
    } else {
        front++;
    }

    return val;
}

// graph adj matrix
int adj[MAX][MAX];

void bfs(int start, int vertices) {
    // 0 filled visited array
    int *visited = (int *)calloc(vertices, sizeof(int));
    // clear queue
    front = rear = -1;

    visited[start] = 1;
    enqueue(start);

    int current;

    printf(">> Traversal starting at %d: ", start);
    while (front != -1) {
        current = dequeue();
        printf("%d ", current);

        for (int v = 0; v < vertices; v++) {
            if (adj[current][v] == 1 && visited[v] == 0) {
                visited[v] = 1;
                enqueue(v);
            }
        }
    }
    printf("\n");

    free(visited);
}

int main(void) {
    int n;
    printf(">> Enter number of vertices (max 20): ");
    scanf("%d", &n);

    if (n > 20) n = 20;

    printf("\nAdjacency Matrix\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf(">> Enter element adj[%d][%d]: ", i, j);
            scanf("%d", &adj[i][j]);
        }
    }

    printf("\n+=+[ BFS ]+=+\n");

    int start;
    printf(">> Enter staring node: ");
    scanf("%d", &start);

    bfs(start, n);

    printf("+=+-+-+-+-+=+\n");

    return 0;
}
