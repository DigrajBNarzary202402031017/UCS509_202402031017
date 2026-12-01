//Find the vertex with the highest / lowest number of connected edges

#include <stdio.h>
#define MAX 20
int a[MAX][MAX], n;
void minMaxDegree()
{
    int deg[MAX], i, j, mx, mn;
    for (i = 0; i < n; i++) 
    {
        deg[i] = 0;
        for (j = 0; j < n; j++)              // count the non-zero entries in row i
            if (a[i][j] != 0) deg[i]++;
    }
    mx = mn = deg[0];
    for (i = 1; i < n; i++) {
        if (deg[i] > mx) mx = deg[i];
        if (deg[i] < mn) mn = deg[i];
    }
    printf("Degrees: ");
    for (i = 0; i < n; i++) printf("%c=%d ", 'A' + i, deg[i]);
    printf("\nHighest number of edges (%d): ", mx);
    for (i = 0; i < n; i++) if (deg[i] == mx) printf("%c ", 'A' + i);
    printf("\nLowest  number of edges (%d): ", mn);
    for (i = 0; i < n; i++) if (deg[i] == mn) printf("%c ", 'A' + i);
    printf("\n");
}

int main()
{
    int i, j;
    printf("Enter number of vertices (max %d): ", MAX);
    scanf("%d", &n);
    printf("Enter adjacency matrix (weight, 0 = no edge):\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    printf("\nAdjacency matrix:\n    ");
    for (j = 0; j < n; j++) printf("%c ", 'A' + j);
    printf("\n");
    for (i = 0; i < n; i++) 
    {
        printf("%c   ", 'A' + i);
        for (j = 0; j < n; j++) printf("%d ", a[i][j]);
        printf("\n");
    }
    printf("\n");
    minMaxDegree();
    return 0;
}
