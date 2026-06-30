#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int adj[MAX][MAX];
int parent[MAX];
int n;


int find(int i)
{
    while (parent[i] != i)
    {
        i = parent[i];
    }
    return i;
}


void unionSet(int u, int v)
{
    int a = find(u);
    int b = find(v);
    parent[a] = b;
}

int main()
{
    int i, j;
    int edges = 0;
    int min, u = -1, v = -1;
    int totalCost = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &adj[i][j]);
        }
    }

    
    for (i = 0; i < n; i++)
    {
        parent[i] = i;
    }

    
    while (edges < n - 1)
    {
        min = 9999;
        u = -1;
        v = -1;

       
        for (i = 0; i < n; i++)
        {
            for (j = 0; j < n; j++)
            {
                if (adj[i][j] != 0 && adj[i][j] < min)
                {
                    min = adj[i][j];
                    u = i;
                    v = j;
                }
            }
        }

       
        if (find(u) != find(v))
        {
            unionSet(u, v);
            totalCost = totalCost + min;
            edges++;
        }

        
        adj[u][v] = 0;
        adj[v][u] = 0;
    }

    printf("Minimum Spanning Weight: %d", totalCost);

    return 0;
}