/*
 * Q9. (b) Write a program to check whether given graph is connected or
 * not using Depth First Search.
 */

#include <stdio.h>

// graph adj matrix
#define MAX 20
int adj[MAX][MAX];
int visited[MAX];

void dfs(int vertex, int vertices) {
    visited[vertex] = 1;
    printf("%d ", vertex);

    for (int v = 0; v < vertices; v++) {
        if (adj[vertex][v] == 1 && visited[v] == 0) dfs(v, vertices);
    }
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

    printf("\n+=+[ DFS ]+=+\n");

    int start;
    printf(">> Enter starting node: ");
    scanf("%d", &start);

    printf(">> Traversal starting at %d: ", start);
    dfs(start, n);

    int connected = 1;
    for (int i = 0; i < n; i++) {
        if (visited[i] == 0) {
            connected = 0;
            break;
        }
    }
    printf("\n>> Connected: %s\n", connected == 1 ? "true" : "false");

    printf("+=+-+-+-+-+=+\n");

    return 0;
}
