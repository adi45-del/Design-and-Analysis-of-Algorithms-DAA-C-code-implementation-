#include<stdio.h>
#include<limits.h>

#define V 5
#define INF INT_MAX

int extractMin(int key[], int inQ[]) {
    int min = INF, min_index = -1;

    for(int i = 0; i < V; i++) {
        if(inQ[i] && key[i] < min) {
            min = key[i];
            min_index = i;
        }
    }
    return min_index;
}

void prim(int graph[V][V], int r) {
    int key[V];
    int parent[V];
    int inQ[V];


    for(int i = 0; i < V; i++) {
        key[i] = INF;
        parent[i] = -1;
        inQ[i] = 1;
    }

    key[r] = 0;

    for(int count = 0; count < V - 1; count++) {
        int u = extractMin(key, inQ);
        inQ[u] = 0;

        for(int v = 0; v < V; v++) {
            if(graph[u][v] && inQ[v] && graph[u][v] < key[v]) {
                parent[v] = u;
                key[v] = graph[u][v];
            }
        }
    }

    
    int totalCost = 0;
    printf("Edge \tWeight\n");

    for(int i = 0; i < V; i++) {
        if(parent[i] != -1) {
            printf("%d - %d \t%d\n", parent[i], i, graph[i][parent[i]]);
            totalCost += graph[i][parent[i]];
        }
    }

    printf("\nTotal Cost of MST = %d\n", totalCost);
}

int main() {
    int graph[V][V] = {
        {0,2,0,6,0},
        {2,0,3,8,5},
        {0,3,0,0,7},
        {6,8,0,0,9},
        {0,5,7,9,0}
    };

    prim(graph, 0);
    return 0;
}