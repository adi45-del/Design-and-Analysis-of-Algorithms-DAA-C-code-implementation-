#include <stdio.h>

#define MAX 100

int adj[MAX][MAX], visited[MAX];
int n;
int found = 0;

void DFS(int v, int dest)
{
    visited[v] = 1;

    if (v == dest)
    {
        found = 1;
        return;
    }

    for (int i = 0; i < n; i++)
    {
        if (adj[v][i] == 1 && visited[i] == 0)
        {
            DFS(i, dest);
        }
    }
}

int main()
{
    int i, j, src, dest;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        visited[i] = 0;

        for (j = 0; j < n; j++)
        {
            adj[i][j] = 0;
        }
    }

    printf("Enter adjacency matrix:\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &adj[i][j]);
        }
    }

    printf("Enter source and destination: ");
    scanf("%d %d", &src, &dest);

    src--;
    dest--;

    DFS(src, dest);

    if (found)
    {
        printf("Yes Path Exists");
    }
    else
    {
        printf("No Such Path Exists");
    }

    return 0;
}