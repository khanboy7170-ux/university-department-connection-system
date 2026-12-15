
#include <stdio.h>

#define MAX 10

int adj[MAX][MAX];
char dept[MAX][30];
int n;

void showMatrix() {
    printf("\nAdjacency Matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", adj[i][j]);
        }
        printf(" -> %s\n", dept[i]);
    }
}

void bfs(int start) {
    int visited[MAX] = {0};
    int q[MAX], front = 0, rear = 0;

    visited[start] = 1;
    q[rear++] = start;

    printf("\nBFS: ");
    while (front < rear) {
        int u = q[front++];
        printf("%s ", dept[u]);

        for (int v = 0; v < n; v++) {
            if (adj[u][v] == 1 && !visited[v]) {
                visited[v] = 1;
                q[rear++] = v;
            }
        }
    }
    printf("\n");
}

void dfs(int u, int visited[]) {
    visited[u] = 1;
    printf("%s ", dept[u]);

    for (int v = 0; v < n; v++) {
        if (adj[u][v] == 1 && !visited[v]) {
            dfs(v, visited);
        }
    }
}

int main() {
    int edges, u, v, start;
    int visited[MAX] = {0};

    printf("How many departments are there? ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter Department %d name: ", i);
        scanf("%s", dept[i]);
    }

    printf("How many connections are there? ");
    scanf("%d", &edges);

    for (int i = 0; i < edges; i++) {
        printf("Enter connection (u v): ");
        scanf("%d %d", &u, &v);
        adj[u][v] = 1;
        adj[v][u] = 1;
    }

    showMatrix();

    printf("\nEnter starting department index (0 to %d): ", n - 1);
    scanf("%d", &start);

    bfs(start);

    printf("DFS: ");
    dfs(start, visited);
    printf("\n");

    return 0;
}
