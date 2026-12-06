#include <stdio.h>
#include <limits.h>

#define MAX 5   // Number of vertices (A, B, C, D, E)
int i,v;
// Weighted adjacency matrix (already defined)
int graph[MAX][MAX] = {
    {0,4,1,5,0},  // A connected to B=4, C=1, D=5
    {4,0,0,0,3},  // B connected to A=4, E=3
    {1,0,0,2,0},  // C connected to A=1, D=2
    {5,0,2,0,1},  // D connected to A=5, C=2, E=1
    {0,3,0,1,0}   // E connected to B=3, D=1
};

int heuristic[MAX]; // heuristic values

// A* Search
void astar(int start, int target) {
    int open[MAX] = {0};
    int closed[MAX] = {0};
    int g[MAX];
    int f[MAX];

    for ( i = 0; i < MAX; i++) {
        g[i] = INT_MAX;
        f[i] = INT_MAX;
    }

    g[start] = 0;
    f[start] = heuristic[start];
    open[start] = 1;

    printf("\nA* Search starting from %c to %c:\n", start + 'A', target + 'A');

    while (1) {
        // find node in open set with lowest f
        int u = -1, minf = INT_MAX;
        for ( i = 0; i < MAX; i++) {
            if (open[i] && f[i] < minf) {
                minf = f[i];
                u = i;
            }
        }
        if (u == -1) break;

        printf("Expanding %c (f=%d)\n", u + 'A', f[u]);

        if (u == target) {
            printf("Reached target %c with cost %d\n", target + 'A', g[u]);
            return;
        }

        open[u] = 0;
        closed[u] = 1;

        // check neighbors
        for (v = 0; v < MAX; v++) {
            if (graph[u][v] != 0 && !closed[v]) {
                int tentative_g = g[u] + graph[u][v];
                if (tentative_g < g[v]) {
                    g[v] = tentative_g;
                    f[v] = g[v] + heuristic[v];
                    open[v] = 1;
                }
            }
        }
    }

    printf("Target not reachable within given graph.\n");
}

int main() {
    // ask user for heuristic values
    printf("Enter heuristic values for each vertex:\n");
    for ( i = 0; i < MAX; i++) {
        printf("Heuristic for %c: ", i + 'A');
        scanf("%d", &heuristic[i]);
    }

    int start, target;
    printf("\nEnter start vertex (0 for A, 1 for B, ...): ");
    scanf("%d", &start);
    printf("Enter target vertex (0 for A, 1 for B, ...): ");
    scanf("%d", &target);

    astar(start, target);
	printf("\nLAB NO:I(5)\tNAME:Grishma Shrestha\tROLL NO:14");// Start=A (0), Goal=G (5)

    return 0;
}

