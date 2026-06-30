#include <stdio.h>
#define MAX 100

int adj[MAX][MAX];
int color[MAX];
int queue[MAX];
int front = -1, rear = -1;
int n;

void add(int v)
{
    if(rear == MAX - 1) return;
    if(front == -1) front = 0;
    queue[++rear] = v;
}

int deleteQ()
{
    if(front == -1 || front > rear) return -1;
    return queue[front++];
}

int isBipartite(int start)
{
    add(start);
    color[start] = 0;

    while(front <= rear)
    {
        int u = deleteQ();

        for(int v = 0; v < n; v++)
        {
            if(adj[u][v] == 1)
            {
                if(color[v] == -1)
                {
                    color[v] = 1 - color[u];
                    add(v);
                }
                else if(color[v] == color[u])
                {
                    return 0;
                }
            }
        }
    }
    return 1;
}

int main()
{
    int i, j;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        color[i] = -1;
        for(j = 0; j < n; j++)
        {
            scanf("%d", &adj[i][j]);
        }
    }

    for(i = 0; i < n; i++)
    {
        if(color[i] == -1)
        {
            front = rear = -1;

            if(!isBipartite(i))
            {
                printf("Not Bipartite");
                return 0;
            }
        }
    }

    printf("Yes Bipartite");
    return 0;
}