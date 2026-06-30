#include <stdio.h>
#include <stdlib.h>

#define MAX 100
#define INF 9999

int adj[MAX][MAX];
int dist[MAX];
int visited[MAX];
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


void dijkstra(int start) {
    int i, j, min, u;

    
    for(i = 0; i < n; i++) {
        dist[i] = INF;
        visited[i] = 0;
        parent[i] = -1;
    }

    dist[start] = 0;

    for(i = 0; i < n - 1; i++) {

        min = INF;
        u = -1;

        
        for(j = 0; j < n; j++) {
            if(visited[j] == 0 && dist[j] < min) {
                min = dist[j];
                u = j;
            }
        }

        visited[u] = 1;

       
        for(j = 0; j < n; j++) {
            if(adj[u][j] != 0 && visited[j] == 0 &&
               dist[u] + adj[u][j] < dist[j]) {

                dist[j] = dist[u] + adj[u][j];
                parent[j] = u;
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

    printf("Enter source vertex (Akshay house): ");
    scanf("%d", &start);

    dijkstra(start);

    return 0;
}