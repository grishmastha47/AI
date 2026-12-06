#include <stdio.h>

#define MAX 5   // Number of vertices (A, B, C, D, E)

int graph[MAX][MAX],i,j,v;   // weighted adjacency matrix

// DLS function
void dls(int node, int target, int limit, int visited[MAX]) {
    if (node == target) {
        printf("Reached target %c\n", target + 'A');
        return;
    }
    if (limit <= 0) return;

    visited[node] = 1;

    for ( v = 0; v < MAX; v++) {
        if (graph[node][v] != 0 && !visited[v]) {
            printf("Visiting %c from %c (weight %d)\n", v + 'A', node + 'A', graph[node][v]);
            dls(v, target, limit - 1, visited);
        }
    }
}

int main() {
    int adj[MAX][MAX] = {
        {0,1,1,1,0},
        {1,0,0,0,1},
        {1,0,0,1,0},
        {0,0,1,0,1},
        {0,1,0,1,0}
    };

    // Ask user for weights
    printf("Enter weights for connected edges:\n");
    for ( i = 0; i < MAX; i++) {
        for ( j = i+1; j < MAX; j++) {
            if (adj[i][j] == 1) {
                int w;
                printf("Weight between %c and %c: ", i + 'A', j + 'A');
                scanf("%d", &w);
                graph[i][j] = w;
                graph[j][i] = w; // undirected
            }
        }
    }

    int start, target, limit;
    printf("\nEnter start vertex (0 for A, 1 for B, ...): ");
    scanf("%d", &start);
    printf("Enter target vertex (0 for A, 1 for B, ...): ");
    scanf("%d", &target);
    printf("Enter depth limit: ");
    scanf("%d", &limit);

    int visited[MAX] = {0};
    printf("\nDepth-Limited Search:\n");
    dls(start, target, limit, visited);
printf("\nLAB NO:I(4)\tNAME:Grishma Shrestha\tROLL NO:14");
    return 0;
}

