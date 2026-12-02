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

    printf("Kitne departments hain? ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Department %d ka naam: ", i);
        scanf("%s", dept[i]);
    }

    printf("Kitne connections hain? ");
    scanf("%d", &edges);

    for (int i = 0; i < edges; i++) {
        printf("Connection (u v): ");
        scanf("%d %d", &u, &v);
        adj[u][v] = 1;
        adj[v][u] = 1;
    }

    showMatrix();

    printf("\nStart department index (0 se %d): ", n - 1);
    scanf("%d", &start);

    bfs(start);

    printf("DFS: ");
    dfs(start, visited);
    printf("\n");

    return 0;
}
