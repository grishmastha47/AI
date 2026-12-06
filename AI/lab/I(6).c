#include <stdio.h>

#define MAX 5   // Number of vertices (A, B, C, D, E)

// Weighted adjacency matrix (already defined)
int graph[MAX][MAX] = {
    {0,4,1,5,0},  // A connected to B=4, C=1, D=5
    {4,0,0,0,3},  // B connected to A=4, E=3
    {1,0,0,2,0},  // C connected to A=1, D=2
    {5,0,2,0,1},  // D connected to A=5, C=2, E=1
    {0,3,0,1,0}   // E connected to B=3, D=1
};

// Heuristic values (already defined)
int heuristic[MAX] = {
    3,  // h(A)
    1,  // h(B)
    10, // h(C)
    7,  // h(D)
    9   // h(E)
};

// Hill Climbing Search
void hillClimb(int start, int target) {
    int current = start;
    int v;
    printf("\nHill Climbing starting from %c to %c:\n", start + 'A', target + 'A');

    while (current != target) {
        printf("At %c (h=%d)\n", current + 'A', heuristic[current]);

        int next = -1;
        int bestH = heuristic[current];

        // look at neighbors
        for ( v = 0; v < MAX; v++) {
            if (graph[current][v] != 0) {
                if (heuristic[v] < bestH) {
                    bestH = heuristic[v];
                    next = v;
                }
            }
        }

        if (next == -1) {
            printf("Stuck at local minimum at %c (h=%d)\n", current + 'A', heuristic[current]);
            return;
        }

        current = next;
    }

    printf("Reached target %c\n", target + 'A');
}

int main() {
    int start, target;
    printf("Enter start vertex (0 for A, 1 for B, ...): ");
    scanf("%d", &start);
    printf("Enter target vertex (0 for A, 1 for B, ...): ");
    scanf("%d", &target);

    hillClimb(start, target);
printf("\nLAB NO:I(6)\tNAME:Grishma Shrestha\tROLL NO:14");
    return 0;
}

