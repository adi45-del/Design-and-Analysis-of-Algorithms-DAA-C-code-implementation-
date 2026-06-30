#include <stdio.h>
#define MAX 100
#define INF 9999

int adj[MAX][MAX];
int n;
int minCost;

void DFS(int u, int dest, int k, int cost)
{
    if (k == 0 && u == dest)
    {
        if (cost < minCost)
            minCost = cost;
        return;
    }

    if (k == 0)
        return;

    for (int v = 0; v < n; v++)
    {
        if (adj[u][v] != 0)
        {
            DFS(v, dest, k - 1, cost + adj[u][v]);
        }
    }
}

int main()
{
    int i, j, src, dest, k;

    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &adj[i][j]);
        }
    }

    scanf("%d %d", &src, &dest);
    scanf("%d", &k);

    src--;
    dest--;

    minCost = INF;

    DFS(src, dest, k, 0);

    if (minCost == INF)
        printf("No Such Path Exists");
    else
        printf("Weight of shortest path from (%d,%d) with %d edges : %d",
               src + 1, dest + 1, k, minCost);

    return 0;
}