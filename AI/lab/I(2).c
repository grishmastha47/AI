#include <stdio.h>

#define MAX 5   
int i;
void dfs(int adj[MAX][MAX], int visited[MAX], int start) {
    visited[start] = 1;
    printf("%c ", start + 'A');  // Print current node

    for ( i = 0; i < MAX; i++) {
        if (adj[start][i] == 1 && !visited[i]) {
            dfs(adj, visited, i);
        }
    }
}

int main() {
    int adj[MAX][MAX] = {
        {0, 1, 1, 1, 0}, // A connected to B, C, D
        {1, 0, 0, 0, 1}, // B connected to A, E
        {1, 0, 0, 1, 0}, // C connected to A, D
        {0, 0, 1, 0, 1}, // D connected to A, C, E
        {0, 1, 0, 1, 0}  // E connected to B, D
    };

    int visited[MAX] = {0};

    printf("DFS Traversal starting from A: ");
    dfs(adj, visited, 0);
    printf("\nLAB NO:I(2)\tNAME:Grishma Shrestha\tROLL NO:14");
    return 0;
}

