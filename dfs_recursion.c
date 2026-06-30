#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int adj[MAX][MAX];
int visited[MAX];
int recStack[MAX];
int n;


int DFS(int v) {
    visited[v] = 1;
    recStack[v] = 1;

    for(int i = 0; i < n; i++) {
        if(adj[v][i] == 1) {

           
            if(!visited[i]) {
                if(DFS(i))
                    return 1;
            }

           
            else if(recStack[i]) {
                return 1;
            }
        }
    }

    recStack[v] = 0; 
    return 0;
}

int main() {
    int i, j, edges, u, v;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    
    for(i = 0; i < n; i++) {
        visited[i] = 0;
        recStack[i] = 0;
        for(j = 0; j < n; j++) {
            adj[i][j] = 0;
        }
    }

    printf("Enter number of edges: ");
    scanf("%d", &edges);

    printf("Enter edges (u v) for directed graph:\n");
    for(i = 0; i < edges; i++) {
        scanf("%d %d", &u, &v);
        adj[u][v] = 1;   
    }

    int cycle = 0;

   
    for(i = 0; i < n; i++) {
        if(!visited[i]) {
            if(DFS(i)) {
                cycle = 1;
                break;
            }
        }
    }

    if(cycle)
        printf("Yes Cycle Exists");
    else
        printf("No Cycle Exists");

    return 0;
}