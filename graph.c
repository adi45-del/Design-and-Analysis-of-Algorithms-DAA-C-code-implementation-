//Dijkstra's algorithm to find the shortest path with exactly k edges in a graph

#include <stdio.h>
#include <stdlib.h>

#define MAX 100
#define INF 9999

int adj[MAX][MAX];
int n;


int queueV[MAX];   
int queueE[MAX];   
int queueC[MAX];   

int front = -1, rear = -1;


void add(int v, int e, int c) {
    if(rear == MAX - 1)
        return;

    if(front == -1)
        front = 0;

    rear++;
    queueV[rear] = v;
    queueE[rear] = e;
    queueC[rear] = c;
}


void deleteQ(int *v, int *e, int *c) {
    *v = queueV[front];
    *e = queueE[front];
    *c = queueC[front];
    front++;
}

int main() {
    int i, j;
    int src, dest, k;
    int minCost = INF;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            scanf("%d", &adj[i][j]);
        }
    }

    printf("Enter source vertex: ");
    scanf("%d", &src);

    printf("Enter destination vertex: ");
    scanf("%d", &dest);

    printf("Enter value of k (edges): ");
    scanf("%d", &k);

    
    add(src, 0, 0);

    while(front <= rear) {
        int v, edges, cost;

        deleteQ(&v, &edges, &cost);

       
        if(v == dest && edges == k) {
            if(cost < minCost)
                minCost = cost;
        }

        
        if(edges < k) {
            for(i = 0; i < n; i++) {
                if(adj[v][i] != 0) {
                    add(i, edges + 1, cost + adj[v][i]);
                }
            }
        }
    }

    if(minCost == INF)
        printf("No such path exists");
    else
        printf("Shortest path weight with exactly %d edges is: %d", k, minCost);

    return 0;
}