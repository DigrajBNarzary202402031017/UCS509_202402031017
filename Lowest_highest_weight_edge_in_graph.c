//Find the lowest / highest weight edge in a graph

#include <stdio.h>
#define MAX 20

int a[MAX][MAX], n;

void minMaxEdge()
{
    int i, j, found = 0, minw = 0, maxw = 0, mi = 0, mj = 0, xi = 0, xj = 0;
    for (i = 0; i < n; i++)
        for (j = i + 1; j < n; j++)          // upper triangle: each edge once
            if (a[i][j] != 0) {
                if (!found) 
                {  
                    minw = maxw = a[i][j]; 
                    mi = xi = i; mj = xj = j; found = 1; 
                }
                if (a[i][j] < minw) 
                {   
                    minw = a[i][j]; 
                    mi = i; mj = j; 
                }
                if (a[i][j] > maxw) 
                {   
                    maxw = a[i][j]; 
                    xi = i; xj = j; 
                }
            }
    if (!found) 
    { 
        printf("Graph has no edges\n"); 
        return; 
    }
    printf("Lowest  weight edge: %c-%c = %d\n", 'A' + mi, 'A' + mj, minw);
    printf("Highest weight edge: %c-%c = %d\n", 'A' + xi, 'A' + xj, maxw);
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
    for (i = 0; i < n; i++) {
        printf("%c   ", 'A' + i);
        for (j = 0; j < n; j++) printf("%d ", a[i][j]);
        printf("\n");
    }

    printf("\n");
    minMaxEdge();
    return 0;
}
