//Find the cycles in a graph using adjacency matrix representation

#include <stdio.h>
#define MAX 20

int a[MAX][MAX], n;
int state[MAX];      // 0 = not visited, 1 = on the current path, 2 = finished
int parent[MAX];
int cycles = 0;

void visit(int v)
{
    int u, x;
    state[v] = 1;
    for (u = 0; u < n; u++) {
        if (a[v][u] == 0 || u == v) continue;       
        if (u == parent[v]) continue;              

        if (state[u] == 0) {                       
            parent[u] = v;
            visit(u);
        }
        else if (state[u] == 1) {                   
            cycles++;
            printf("Cycle %d: ", cycles);
            x = v;
            while (x != u) {                        
                printf("%c -> ", 'A' + x);
                x = parent[x];
            }
            printf("%c -> %c\n", 'A' + u, 'A' + v);
        }
    }
    state[v] = 2;
}

int main()
{
    int i, j;

    printf("Enter number of vertices (max %d): ", MAX);
    scanf("%d", &n);
    printf("Enter the adjacency matrix (0 = no edge, otherwise the edge weight):\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    printf("\nAdjacency matrix:\n    ");
    for (j = 0; j < n; j++) printf("%c ", 'A' + j);
    printf("\n");
    for (i = 0; i < n; i++) {
        printf("%c   ", 'A' + i);
        for (j = 0; j < n; j++) printf("%d ", a[i][j]);
        printf("\n");
    }

    printf("\n");
    for (i = 0; i < n; i++) { state[i] = 0; parent[i] = -1; }
    for (i = 0; i < n; i++)
        if (state[i] == 0)
            visit(i);

    if (cycles == 0) printf("No cycle found. The graph is acyclic.\n");
    else printf("Cycles found = %d\n", cycles);
    return 0;
}
