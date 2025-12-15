#include <stdio.h>
#define MAX 10
#define INF 99

void dijkstra(int graph[MAX][MAX], int n, int start) {
    int distance[MAX], visited[MAX], i, j, count, minDist, nextNode;


    for (i = 0; i < n; i++) {
	distance[i] = graph[start][i];
	visited[i] = 0;
    }

    distance[start] = 0;
    visited[start] = 1;

    for (count = 1; count < n - 1; count++) {
	minDist = INF;

	// Find the nearest unvisited node
	for (i = 0; i < n; i++) {
	    if (distance[i] < minDist && !visited[i]) {
		minDist = distance[i];
		nextNode = i;
	    }
	}

	visited[nextNode] = 1;


	for (i = 0; i < n; i++) {
	    if (!visited[i] && (minDist + graph[nextNode][i] < distance[i])) {
		distance[i] = minDist + graph[nextNode][i];
	    }
	}
    }


    printf("\nShortest distances from node %d:\n", start);
    for (i = 0; i < n; i++) {
	if (distance[i] == INF)
	    printf("Node %d -> INF\n", i);
	else
	    printf("Node %d -> %d\n", i, distance[i]);
    }
}

int main() {
    int graph[MAX][MAX], n, i, j, start;
    clrscr();

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter the adjacency matrix (use %d for no edge):\n", INF);
    for (i = 0; i < n; i++) {
	for (j = 0; j < n; j++) {
	    scanf("%d", &graph[i][j]);
	}
    }

    printf("Enter the starting node (0 to %d): ", n - 1);
    scanf("%d", &start);

    dijkstra(graph, n, start);
    getch();
}
