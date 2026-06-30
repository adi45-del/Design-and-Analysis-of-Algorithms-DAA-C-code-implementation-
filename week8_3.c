#include <stdio.h>
#define MAX 100

int main()
{
    int n, i, j;
    int graph[MAX][MAX];
    int selected[MAX];
    int no_edge = 0;
    int max_weight = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }

    for(i = 0; i < n; i++)
        selected[i] = 0;

    selected[0] = 1;

    while(no_edge < n - 1)
    {
        int max = -1;
        int x = 0, y = 0;

        for(i = 0; i < n; i++)
        {
            if(selected[i])
            {
                for(j = 0; j < n; j++)
                {
                    if(!selected[j] && graph[i][j])
                    {
                        if(graph[i][j] > max)
                        {
                            max = graph[i][j];
                            x = i;
                            y = j;
                        }
                    }
                }
            }
        }

        selected[y] = 1;
        max_weight += graph[x][y];
        no_edge++;
    }

    printf("Maximum Spanning Weight: %d", max_weight);

    return 0;
}