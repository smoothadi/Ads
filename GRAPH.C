#include<stdio.h>
#include<stdlib.h>
#define MAX 20

int adj[MAX][MAX];
int visited[MAX];
int queue[MAX];
int front = -1, rear = -1;


void addEdge(int u, int v) {
    adj[u][v] = 1;
    adj[v][u] = 1;
}


void bfs(int start, int n) {
    int i;
    front = rear = -1;
    for (i = 0; i < n; i++) visited[i] = 0;

    queue[++rear] = start;
    visited[start] = 1;

    printf("BFS Traversal: ");
    while (front != rear) {
	int current = queue[++front];
	printf("%d ", current);

	for (i = 0; i < n; i++) {
	    if (adj[current][i] && !visited[i]) {
		queue[++rear] = i;
		visited[i] = 1;
	    }
	}
    }
    printf("\n");
}


void dfs(int start, int n) {
    int i;
    printf("%d ", start);
    visited[start] = 1;

    for (i = 0; i < n; i++) {
	if (adj[start][i] && !visited[i])
	    dfs(i, n);
    }
}

int main() {
    int n, e, i, j, u, v, start, choice;
    clrscr();

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
	for (j = 0; j < n; j++)
	    adj[i][j] = 0;

    printf("Enter number of edges: ");
    scanf("%d", &e);

    printf("Enter edges (u v):\n");
    for (i = 0; i < e; i++) {
	scanf("%d %d", &u, &v);
	addEdge(u, v);
    }

    while (1) {
	printf("\n--- Graph Traversal Menu ---\n");
	printf("1. BFS Traversal\n");
	printf("2. DFS Traversal\n");
	printf("3. Exit\n");
	printf("Enter your choice: ");
	scanf("%d", &choice);

	if (choice == 3) {
	    printf("Exiting...\n");
	    break;
	}

	printf("Enter starting vertex (0 to %d): ", n - 1);
	scanf("%d", &start);

	switch (choice) {
	    case 1:
		bfs(start, n);

		break;
	    case 2:
		for (i = 0; i < n; i++) visited[i] = 0;
		printf("DFS Traversal: ");
		dfs(start, n);
		printf("\n");
		break;
	    default:
		printf("Invalid choice! Try again.\n");
	}
    }
    getch();
}
