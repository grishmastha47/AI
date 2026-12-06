#include<stdio.h>
#include<stdlib.h>
#define max 5
int queue[max], front=-1,rear=-1,i,adj[max][max],start;
void enqueue(int v){
    if (rear == max - 1) {
        printf("Queue Overflow\n");
        return;
    }
    if (front == -1) front = 0;
    queue[++rear] = v;
}
int dequeue() {
    if (front == -1 || front > rear) {
        return -1;
    }
    return queue[front++];
}
void bfs(int adj[max][max],int start) {
    int visited[max] = {0};
    enqueue(start);
    visited[start] = 1;

    printf("BFS Traversal starting from %c: ", start + 'A');

    while (front <= rear) {
        int current = dequeue();
        printf("%c ", current + 'A');

        for (i = 0; i < max; i++) {
            if (adj[current][i] == 1 && !visited[i]) {
                enqueue(i);
                visited[i] = 1;
            }
        }
    }
    printf("\n");
}
int main(){
	int adj[max][max]={
	{0,1,1,1,0},
	{1,0,0,0,1},
	{1,0,0,1,0},
	{0,0,1,0,1},
	{0,1,0,1,0},
	};
	bfs(adj,0);
	printf("\nLAB NO:I(1)\tNAME:Grishma Shrestha\tROLL NO:14");
	return 0;
}
