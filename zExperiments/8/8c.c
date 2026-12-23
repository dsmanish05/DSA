//  *3. DFS using Adjacency List* 


#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int vertex;
    struct Node *next;
};

struct Node *adj[10];
int visited[10], n;

void addEdge(int u, int v)
{
    struct Node *p;

    p = (struct Node *)malloc(sizeof(struct Node));
    p->vertex = v;
    p->next = adj[u];
    adj[u] = p;

    p = (struct Node *)malloc(sizeof(struct Node));
    p->vertex = u;
    p->next = adj[v];
    adj[v] = p;
}

void DFS(int v)
{
    struct Node *p;

    printf("%d ", v);
    visited[v] = 1;

    p = adj[v];

    while(p != NULL)
    {
        if(visited[p->vertex] == 0)
            DFS(p->vertex);

        p = p->next;
    }
}

int main()
{
    int e, i, u, v, start;

    printf("Enter vertices and edges: ");
    scanf("%d%d", &n, &e);

    for(i = 0; i < n; i++)
        adj[i] = NULL;

    printf("Enter edges:\n");
    for(i = 0; i < e; i++)
    {
        scanf("%d%d", &u, &v);
        addEdge(u, v);
    }

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    DFS(start);

    return 0;
}


 