#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

#define MAX 5   // Number of vertices (A, B, C, D, E)
int i,j,v,count;
// Function to find the vertex with minimum distance
int minDistance(int dist[], int visited[]) {
    int min = INT_MAX, min_index = -1;
    for ( v = 0; v < MAX; v++) {
        if (!visited[v] && dist[v] < min) {
            min = dist[v];
            min_index = v;
        }
    }
    return min_index;
}

// UCS (Dijkstra’s algorithm)
void ucs(int graph[MAX][MAX], int start) {
    int dist[MAX];     
    int visited[MAX];  

    for ( i = 0; i < MAX; i++) {
        dist[i] = INT_MAX;
        visited[i] = 0;
    }

    dist[start] = 0;

    for ( count = 0; count < MAX - 1; count++) {
        int u = minDistance(dist, visited);
        if (u == -1) break; 
        visited[u] = 1;

        for ( v = 0; v < MAX; v++) {
            if (graph[u][v] && !visited[v] && dist[u] != INT_MAX &&
                dist[u] + graph[u][v] < dist[v]) {
                dist[v] = dist[u] + graph[u][v];
            }
        }
    }

    printf("\nUniform Cost Search (UCS) starting from %c:\n", start + 'A');
    for ( i = 0; i < MAX; i++) {
        if (dist[i] == INT_MAX)
            printf("Cost to reach %c = INF (not reachable)\n", i + 'A');
        else
            printf("Cost to reach %c = %d\n", i + 'A', dist[i]);
    }
}

int main() {
    int adj[MAX][MAX], graph[MAX][MAX] = {0};

    printf("Enter the adjacency matrix (%dx%d, 0/1 only):\n", MAX, MAX);
    for ( i = 0; i < MAX; i++) {
        for ( j = 0; j < MAX; j++) {
            scanf("%d", &adj[i][j]);
        }
    }

    printf("\nNow enter weights for connected edges:\n");
    for ( i = 0; i < MAX; i++) {
        for ( j = i+1; j < MAX; j++) {   // only upper triangle
            if (adj[i][j] == 1) {
                int w;
                printf("Weight between %c and %c: ", i + 'A', j + 'A');
                scanf("%d", &w);
                graph[i][j] = w;
                graph[j][i] = w;  // mirror for undirected graph
            }
        }
    }

    int start;
    printf("\nEnter starting vertex (0 for A, 1 for B, ...): ");
    scanf("%d", &start);

    ucs(graph, start);
printf("\nLAB NO:I(3)\tNAME:Grishma Shrestha\tROLL NO:14");
    return 0;
}

