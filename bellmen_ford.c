#include <stdio.h>
#include <stdlib.h>

#define MAX 100
#define INF 9999

int adj[MAX][MAX];
int dist[MAX];
int parent[MAX];
int n;


void printPath(int v) {
    if(parent[v] == -1) {
        printf("%d ", v);
        return;
    }
    printPath(parent[v]);
    printf("%d ", v);
}


void bellmanFord(int start) {
    int i, j, k;

    // Initialize
    for(i = 0; i < n; i++) {
        dist[i] = INF;
        parent[i] = -1;
    }

    dist[start] = 0;

    
    for(k = 0; k < n - 1; k++) {
        for(i = 0; i < n; i++) {
            for(j = 0; j < n; j++) {

                if(adj[i][j] != 0 && dist[i] != INF &&
                   dist[i] + adj[i][j] < dist[j]) {

                    dist[j] = dist[i] + adj[i][j];
                    parent[j] = i;
                }
            }
        }
    }

    
    printf("\nShortest Path and Distance:\n");
    for(i = 0; i < n; i++) {
        printf("%d : ", i);
        printPath(i);
        printf(": %d\n", dist[i]);
    }
}

int main() {
    int i, j, start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    
    printf("Enter adjacency matrix:\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            scanf("%d", &adj[i][j]);
        }
    }

    printf("Enter source vertex: ");
    scanf("%d", &start);

    bellmanFord(start);

    return 0;
}