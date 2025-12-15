#include <stdio.h>
#include <limits.h>
#define MAX 100

int findMinKey(int key[], int mstSet[], int n) {
    int min = INT_MAX, min_index = -1, v;
    for (v = 0; v < n; v++) {
        if (mstSet[v] == 0 && key[v] < min) {
            min = key[v];
            min_index = v;
        }
    }
    return min_index;
}

void printMST(int parent[], int graph[MAX][MAX], int n) {
    int totalWeight = 0, i;
    printf("\nEdge \tWeight\n");
    for (i = 1; i < n; i++) {
        printf("%d - %d \t%d\n", parent[i], i, graph[i][parent[i]]);
        totalWeight += graph[i][parent[i]];
    }
    printf("Total weight = %d\n", totalWeight);
}

void primMST(int graph[MAX][MAX], int n) {
    int parent[MAX];
    int key[MAX];
    int mstSet[MAX];
    int i, count, v;

    for (i = 0; i < n; i++) {
        key[i] = INT_MAX;
        mstSet[i] = 0;
    }

    key[0] = 0;
    parent[0] = -1;

    for (count = 0; count < n - 1; count++) {
        int u = findMinKey(key, mstSet, n);
        if (u == -1) break; // safety check for disconnected graphs
        mstSet[u] = 1;
        for (v = 0; v < n; v++) {
            if (graph[u][v] && mstSet[v] == 0 && graph[u][v] < key[v]) {
                parent[v] = u;
                key[v] = graph[u][v];
            }
        }
    }
    printMST(parent, graph, n);
}

int main() {
    int n, i, j;
    int graph[MAX][MAX];
    clrscr();

    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter the adjacency matrix (enter 0 if no edge):\n");
    for (i = 0; i < n; i++) {
	for (j = 0; j < n; j++) {
	    scanf("%d", &graph[i][j]);
	}
    }
    primMST(graph, n);
    getch();
}
