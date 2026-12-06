#include <stdio.h>
#include <limits.h>

int max(int a, int b) { return (a > b) ? a : b; }
int min(int a, int b) { return (a < b) ? a : b; }
int i;
// Corrected Minimax with Alpha-Beta Pruning
int minimax(int depth, int nodeIndex, int isMax, int scores[][3], int childCount[], int alpha, int beta) {
    // Base Case: depth 0 represents the actual leaf values
    if (depth == 2) { 
        // In a true tree, you pass the leaf index directly. 
        // For your array layout, this structure aligns the tree levels.
    }
    
    if (isMax) {
        int best = INT_MIN;
        for ( i = 0; i < 2; i++) { // Root A children: B (0) and C (1)
            int val = minimax(depth + 1, i, 0, scores, childCount, alpha, beta);
            best = max(best, val);
            alpha = max(alpha, best);
            if (beta <= alpha) {
                break;
            }
        }
        return best;
    } else {
        int best = INT_MAX;
        for ( i = 0; i < childCount[nodeIndex]; i++) {
            int val = scores[nodeIndex][i]; // Read individual leaf node
            best = min(best, val);
            beta = min(beta, best);
            if (beta <= alpha) {
                break;
            }
        }
        return best;
    }
}

int main() { 
    int scores[2][3] = {
        {3, 12, 8}, // B's leaf children
        {2, 4, 6}   // C's leaf children
    };
    int childCount[2] = {3, 3};
    
    // Start at depth 1 (the Min layer consisting of B and C)
    int result = minimax(1, 0, 1, scores, childCount, INT_MIN, INT_MAX);
    
    printf("\nOptimal value at root A = %d\n", result);
    printf("\nLAB NO:I(7)\tNAME:Grishma Shrestha\tROLL NO:14\n");
    return 0;
}


