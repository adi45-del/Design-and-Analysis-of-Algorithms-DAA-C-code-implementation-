#include <stdio.h>
#include <stdlib.h>

#define MAX 100
#define INF 9999

int adj[MAX][MAX];
int visited[MAX];
int n;

int main()
{
    int i, j;
    int edges = 0;
    int min, x, y;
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
        visited[i] = 0;
    }

    visited[0] = 1;   

   
    while (edges < n - 1)
    {
        min = INF;
        x = -1;
        y = -1;

        for (i = 0; i < n; i++)
        {
            if (visited[i] == 1)
            {
                for (j = 0; j < n; j++)
                {
                    if (visited[j] == 0 && adj[i][j] != 0)
                    {
                        if (adj[i][j] < min)
                        {
                            min = adj[i][j];
                            x = i;
                            y = j;
                        }
                    }
                }
            }
        }

        visited[y] = 1;
        totalCost = totalCost + min;
        edges++;
    }

    printf("Minimum Spanning Weight: %d", totalCost);

    return 0;
}