#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int adj[MAX][MAX];
int visited[MAX];
int n;
int found = 0;   

// DFS function
void DFS(int v, int dest) {
    visited[v] = 1;

    if(v == dest) {
        found = 1;
        return;
    }

    for(int i = 0; i < n; i++) {
        if(adj[v][i] == 1 && visited[i] == 0) {
            DFS(i, dest);
        }
    }
}

int main() {
    int i, j, edges, u, v;
    int source, dest;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    // initialize
    for(i = 0; i < n; i++) {
        visited[i] = 0;
        for(j = 0; j < n; j++) {
            adj[i][j] = 0;
        }
    }

    printf("Enter number of edges: ");
    scanf("%d", &edges);

    printf("Enter edges (u v) for undirected graph:\n");
    for(i = 0; i < edges; i++) {
        scanf("%d %d", &u, &v);
        adj[u][v] = 1;
        adj[v][u] = 1;
    }

    printf("Enter source vertex: ");
    scanf("%d", &source);

    printf("Enter destination vertex: ");
    scanf("%d", &dest);

    DFS(source, dest);

    if(found)
        printf("Yes Path Exists");
    else
        printf("No Such Path Exists");

    return 0;
}