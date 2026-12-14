#include <stdio.h>
#define MAX 20
int adj[MAX][MAX], visited[MAX], n;
void bfs(int start) {
 int q[MAX], front = 0, rear = -1;
 for (int i = 0; i < n; i++)
 visited[i] = 0;
 visited[start] = 1;
 q[++rear] = start;
 printf("BFS Traversal: ");
 while (front <= rear) {
 int u = q[front++];
 printf("%d ", u);
 for (int v = 0; v < n; v++) {
 if (adj[u][v] == 1 && !visited[v]) {
 visited[v] = 1;
 q[++rear] = v;
 }
 }
 }
 printf("\n");
}
void dfs(int u) {
 visited[u] = 1;
 for (int v = 0; v < n; v++) {
 if (adj[u][v] == 1 && !visited[v])
 dfs(v);
 }
}
int main() {
 int start, connected = 1;
 printf("Enter number of vertices: ");
 if (scanf("%d", &n) != 1)
 return 1;
 printf("Enter adjacency matrix (%dx%d):\n", n, n);
 for (int i = 0; i < n; i++)
 for (int j = 0; j < n; j++)
 scanf("%d", &adj[i][j]);
 printf("Enter starting vertex for BFS (0 to %d): ", n - 1);
 if (scanf("%d", &start) == 1)
 bfs(start);
 for (int i = 0; i < n; i++)
 visited[i] = 0;
 dfs(0);
 for (int i = 0; i < n; i++) {
 if (!visited[i]) {
 connected = 0;
 break;
 }
 }
 if (connected)
 printf("Graph is Connected\n");
 else
 printf("Graph is Not Connected\n");
 return 0;
}