// *4. BFS using Adjacency List* 


#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int vertex;
    struct Node *next;
};

struct Node *adj[10];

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

int main()
{
    int visited[10] = {0};
    int queue[10], n, e, i, u, v, start;
    int front = 0, rear = 0;
    struct Node *p;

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

    queue[rear++] = start;
    visited[start] = 1;

    while(front < rear)
    {
        v = queue[front++];
        printf("%d ", v);

        p = adj[v];

        while(p != NULL)
        {
            if(visited[p->vertex] == 0)
            {
                queue[rear++] = p->vertex;
                visited[p->vertex] = 1;
            }

            p = p->next;
        }
    }

    return 0;
}