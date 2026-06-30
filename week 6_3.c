#include <stdio.h>
#define MAX 100

int adj[MAX][MAX];
int visited[MAX];
int recStack[MAX];
int n;

int DFS(int v)
{
    visited[v] = 1;
    recStack[v] = 1;

    for(int i = 0; i < n; i++)
    {
        if(adj[v][i] == 1)
        {
            if(visited[i] == 0)
            {
                if(DFS(i))
                    return 1;
            }
            else if(recStack[i] == 1)
            {
                return 1;
            }
        }
    }

    recStack[v] = 0;
    return 0;
}

int main()
{
    int i, j;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        visited[i] = 0;
        recStack[i] = 0;

        for(j = 0; j < n; j++)
        {
            scanf("%d", &adj[i][j]);
        }
    }

    for(i = 0; i < n; i++)
    {
        if(visited[i] == 0)
        {
            if(DFS(i))
            {
                printf("Yes Cycle Exists");
                return 0;
            }
        }
    }

    printf("No Cycle Exists");
    return 0;
}