#include<stdio.h>
#include<limits.h>

#define V5
#define INF INT_MAX
int extraction(int key[],int inQ[]) {
    int min=INF,min_index=-1;
    int i;
    for(i=0;i<V;i++)
    {
        if(inQ[i] && key[i]<min) {
            min=key[i];
            min_index=i;
        }
    }
    return min_index;
}
void prim(int graph[V][V],int r)
{
    int key[V];
    int parent[V];
    int inQ[V];

    for(i=0;i<V;i++)
    {
        key[i]=INF;
        parent[i]=-1;
        inQ[i]=1;
    }
    key[r]=0;
    for(int count=0;count<v-1;count++){
        int u=ExtractMin(key,inQ)
        intQ[u]=0;

        for(int v=0;v<V;v++)
    {
        if(graph[u][v] && inQ[v] && graph[u][v]<key[v]){
            parent
        }
    }

}
}